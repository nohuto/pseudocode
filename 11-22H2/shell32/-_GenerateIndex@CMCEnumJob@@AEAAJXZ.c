/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18059E9D4
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x18059F690 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A272A (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z @ 0x18059CF4C (-AppendItem@-$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18059D098 (-CanContinue@CMCJob@@IEAAHXZ.c)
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
  int v10; // eax
  int CanContinue; // eax
  unsigned int v12; // ecx
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-30h] BYREF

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
            goto LABEL_11;
          *((_BYTE *)this + 96) = 0;
          ItemPtr = (const WCHAR **)DSA_GetItemPtr(*((HDSA *)this + 8), v8);
          v14.iCur = 0;
          *((_QWORD *)this + 11) = ItemPtr;
          v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
          v14.awcBuffer = *ItemPtr;
          v14.iEnd = lstrlenW(*ItemPtr);
          v10 = SHBreakText(
                  ThreadLocale,
                  &v14,
                  (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)));
          v3 = v10;
          if ( v10 < 0 || *((_BYTE *)this + 96) )
          {
            ++v8;
            if ( v10 < 0 )
            {
LABEL_11:
              if ( v3 < 0 )
                goto LABEL_17;
              break;
            }
          }
          else
          {
            v15[0] = *((_QWORD *)this + 11);
            v15[1] = *(_QWORD *)v15[0];
            CDSA_Base<CMCIndex>::AppendItem((HDSA *)this + 9, v15);
            ++v8;
          }
        }
        if ( (unsigned int)CMCJob::CanContinue(this) )
        {
          if ( *v6 )
            DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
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
  v12 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v12;
}
