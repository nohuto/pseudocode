/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18005DF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1805251F4 (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x18052DAE4 (-_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z.c)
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
  __int64 v11; // r8
  unsigned int v12; // esi
  const unsigned __int16 *v14; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v16; // rcx
  int v17; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a7 = 0LL;
  if ( *((_BYTE *)this + 81) && (a4->uItemState & 0x41) == 0 )
  {
    v10 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))a4->psi->lpVtbl->GetAttributes)(
            a4->psi,
            67117056LL,
            &v17);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9DA,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v10,
        v17);
      return v12;
    }
    if ( (v17 & 0x4002000) != 0 )
    {
      LOBYTE(v11) = (a4->uItemState & 0x11) == 17;
      if ( (v17 & 0x4000000) != 0 )
      {
LABEL_9:
        v14 = (&off_1806E4A48)[3 * v7];
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((char *)this - 344, v7, v11);
        *a5 = CProperTreeHost::_GetRegColor(v16, SpecialTextColor, v14);
        return 0LL;
      }
      if ( (v17 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
