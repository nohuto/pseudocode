/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 * Callees:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     GetEvalStateEx
 *     SetEvalStateEx
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        LONG *a4)
{
  unsigned int v4; // ebx
  int v8; // edi
  __int64 v9; // r14
  int *v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  int i; // r14d
  struct _DPA *v17; // rcx
  int v18; // eax
  struct ICondition *Ptr; // r15
  CGrep *v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 v23; // rax
  enum tagCONDITION_OPERATION v25; // [rsp+30h] [rbp-50h] BYREF
  LONG v26; // [rsp+34h] [rbp-4Ch] BYREF
  int v27; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v29; // [rsp+58h] [rbp-28h] BYREF

  v4 = 0;
  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v8 = 0;
  v9 = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v10 = (int *)*((_QWORD *)a3 + 11);
    if ( v10 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = 0;
      v10 = 0LL;
    }
    if ( v8 >= v11 )
    {
      break;
    }
    v12 = *(struct ICondition **)(v9 + *((_QWORD *)v10 + 1));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v29, &v25, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, &pszDefault);
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
      {
        *((_QWORD *)this + 8) = v14;
      }
    }
    PropVariantClear(&propvarIn);
    ++v8;
    v9 += 8LL;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
      {
        NextTextBlock = 1;
      }
    }
    else
    {
      NextTextBlock = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v17 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *(_DWORD *)v17 : 0;
          if ( i >= v18 || NextTextBlock < 0 || *a4 )
          {
            break;
          }
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v17, i);
          NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"ES", &v26);
          if ( NextTextBlock >= 0 && !v26 )
          {
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, &v27);
            if ( NextTextBlock >= 0 )
            {
              if ( v27 )
              {
                NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"Negate", (LONG *)&v25);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(Ptr, (__int64)L"ES", (unsigned int)(v25 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                  {
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4, v21);
                  }
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v22 = (void *)*((_QWORD *)this + 21);
  if ( v22 )
  {
    LocalFree(v22);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v23 = *((_QWORD *)this + 18);
  if ( v23 )
  {
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 21) = v23;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( NextTextBlock < 0 )
  {
    return (unsigned int)NextTextBlock;
  }
  return v4;
}
