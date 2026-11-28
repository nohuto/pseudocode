/*
 * XREFs of ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x1803E60B0
 * Callers:
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E7160 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180088088 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x1803E3C94 (-IsVarTypeInteger@@YAHG@Z.c)
 */

void __fastcall CTextPropertyControl::v_Commit(CTextPropertyControl *this)
{
  HWND v2; // rcx
  int WindowTextLengthW; // eax
  int v4; // esi
  HWND v5; // rcx
  VARTYPE v6; // r9
  BYTE *pData; // xmm1_8
  PROPVARIANT lpString; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_DWORD *)this + 24) = SendMessageW(v2, 0xB8u, 0LL, 0LL);
    PropVariantClear((PROPVARIANT *)((char *)this + 328));
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 11) + 40LL))(
           *((_QWORD *)this + 11),
           &v9) >= 0 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 15));
      if ( WindowTextLengthW )
      {
        v4 = WindowTextLengthW + 1;
        memset(&lpString, 0, sizeof(lpString));
        if ( _AllocArray<unsigned short,CTCoAllocPolicy>(0LL, 1u, WindowTextLengthW + 1, (void **)&lpString.puuid) >= 0 )
        {
          v5 = (HWND)*((_QWORD *)this + 15);
          lpString.vt = 31;
          GetWindowTextW(v5, lpString.bstrVal, v4);
          if ( IsVarTypeInteger(v9) || (unsigned __int16)(v6 - 4) <= 1u )
          {
            PropVariantChangeType((PROPVARIANT *)((char *)this + 328), &lpString, 16, v6);
            PropVariantClear(&lpString);
          }
          else
          {
            pData = lpString.bstrblobVal.pData;
            *(_OWORD *)((char *)this + 328) = *(_OWORD *)&lpString.vt;
            *((_QWORD *)this + 43) = pData;
          }
        }
      }
    }
  }
}
