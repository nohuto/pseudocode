/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x180493950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1804933E4 (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x18049B764 (-_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z.c)
 */

__int64 __fastcall CProperTreeHost::ItemPrePaint(
        CProperTreeHost *this,
        HDC a2,
        struct tagRECT *a3,
        struct NSTCCUSTOMDRAW *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  int v10; // eax
  unsigned int v11; // ebx
  const unsigned __int16 *v13; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v15; // rcx
  int v16; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a7 = 0LL;
  if ( (a4->uItemState & 0x41) == 0 )
  {
    v10 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))a4->psi->lpVtbl->GetAttributes)(
            a4->psi,
            67117056LL,
            &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x955,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    if ( (v16 & 0x4002000) != 0 )
    {
      if ( (v16 & 0x4000000) != 0 )
      {
LABEL_8:
        v13 = (&off_180631DC8)[3 * v7];
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((__int64)this - 344, v7, (a4->uItemState & 0x11) == 17);
        *a5 = CProperTreeHost::_GetRegColor(v15, SpecialTextColor, v13);
        return 0LL;
      }
      if ( (v16 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_8;
      }
    }
  }
  return 0LL;
}
