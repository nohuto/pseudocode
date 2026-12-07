/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z
 *     ?CanContinue@CMCJob@@IEAAHXZ
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_GetItemPtr
 *     DSA_Sort
 */

__int64 __fastcall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int *v1; // rax
  int v3; // edi
  int v4; // ebp
  HDSA v5; // rax
  HDSA *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // esi
  const WCHAR **ItemPtr; // rax
  __int64 v10; // r9
  int v11; // eax
  int CanContinue; // eax
  unsigned int v13; // ecx
  struct tagTEXT_SOURCE v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (int *)*((_QWORD *)this + 8);
  v3 = -2147467259;
  if ( v1 )
  {
    v4 = *v1;
    if ( *v1 )
    {
      v5 = DSA_Create(16, v4);
      v6 = (HDSA *)((char *)this + 72);
      *((_QWORD *)this + 9) = v5;
      if ( v5 )
      {
        v3 = 0;
        ThreadLocale = GetThreadLocale();
        v8 = 0;
        while ( (unsigned int)CMCJob::CanContinue(this) )
        {
          if ( v8 >= v4 )
          {
            goto LABEL_11;
          }
          *((_BYTE *)this + 96) = 0;
          ItemPtr = (const WCHAR **)DSA_GetItemPtr(*((HDSA *)this + 8), v8);
          v15.iCur = 0;
          *((_QWORD *)this + 11) = ItemPtr;
          v15.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
          v15.awcBuffer = *ItemPtr;
          v15.iEnd = lstrlenW(*ItemPtr);
          v11 = SHBreakText(
                  (const struct _GUID *)ThreadLocale,
                  &v15,
                  (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
                  v10);
          v3 = v11;
          if ( v11 < 0 || *((_BYTE *)this + 96) )
          {
            ++v8;
            if ( v11 < 0 )
            {
LABEL_11:
              if ( v3 < 0 )
              {
                goto LABEL_17;
              }
              break;
            }
          }
          else
          {
            v16[0] = *((_QWORD *)this + 11);
            v16[1] = *(_QWORD *)v16[0];
            CDSA_Base<CMCIndex>::AppendItem((HDSA *)this + 9, v16);
            ++v8;
          }
        }
        if ( (unsigned int)CMCJob::CanContinue(this) )
        {
          if ( *v6 )
          {
            DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
          }
          v3 = 0;
        }
      }
      else
      {
        v3 = -2147024882;
      }
    }
  }
LABEL_17:
  CanContinue = CMCJob::CanContinue(this);
  v13 = -2147467260;
  if ( CanContinue )
  {
    return (unsigned int)v3;
  }
  return v13;
}
