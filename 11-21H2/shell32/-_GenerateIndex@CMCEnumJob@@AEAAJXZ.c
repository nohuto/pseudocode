/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180506674
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180507320 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x18016481C (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z @ 0x180504C3C (-AppendItem@-$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x180504D88 (-CanContinue@CMCJob@@IEAAHXZ.c)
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
  int CanContinue; // eax
  unsigned int v11; // ecx
  struct tagTEXT_SOURCE v13; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-30h] BYREF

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
          if ( v8 < v4 )
          {
            *((_BYTE *)this + 96) = 0;
            ItemPtr = (const WCHAR **)DSA_GetItemPtr(*((HDSA *)this + 8), v8);
            v13.iCur = 0;
            *((_QWORD *)this + 11) = ItemPtr;
            v13.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
            v13.awcBuffer = *ItemPtr;
            v13.iEnd = lstrlenW(*ItemPtr);
            v3 = SHBreakText(
                   ThreadLocale,
                   &v13,
                   (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)));
            if ( v3 >= 0 && !*((_BYTE *)this + 96) )
            {
              v14[0] = *((_QWORD *)this + 11);
              v14[1] = *(_QWORD *)v14[0];
              CDSA_Base<CMCIndex>::AppendItem((HDSA *)this + 9, v14);
            }
            ++v8;
            if ( v3 >= 0 )
              continue;
          }
          if ( v3 < 0 )
            goto LABEL_17;
          break;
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
  v11 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v11;
}
