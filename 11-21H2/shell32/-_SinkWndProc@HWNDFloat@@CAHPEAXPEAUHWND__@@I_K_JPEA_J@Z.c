/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180172DB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x18048899C (-EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x180488D30 (-GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 */

__int64 __fastcall HWNDFloat::_SinkWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int8 v10; // bl
  __int64 *v11; // r8
  char StaticColor; // al
  __int64 Object; // rax

  v10 = (*(__int64 (__fastcall **)(HWNDFloat *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
          this,
          a3,
          a4,
          a5,
          a6);
  if ( v10 )
    return v10;
  switch ( a3 )
  {
    case 2u:
      UiaOnDestroySink(a2);
      *((_QWORD *)this + 27) = 0LL;
      return v10;
    case 0x14u:
      StaticColor = HWNDFloat::EraseBkgnd(this, a4, v11);
      return StaticColor != 0;
    case 0x31u:
      Object = *((_QWORD *)this + 34);
LABEL_18:
      *a6 = Object;
      return 1;
    case 0x3Du:
      if ( !(unsigned int)IsUIAutomationProviderEnabled() )
        return v10;
      Object = UiaHideOnGetObject(a2, a4, a5);
      goto LABEL_18;
    case 0x4Eu:
    case 0x111u:
      StaticColor = (*(__int64 (__fastcall **)(HWNDFloat *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 368LL))(
                      this,
                      a3,
                      a4,
                      a5,
                      a6);
      return StaticColor != 0;
    case 0x135u:
    case 0x138u:
      StaticColor = HWNDFloat::GetStaticColor(this, a4, a6);
      return StaticColor != 0;
    case 0x318u:
      *a6 = 0LL;
      return 1;
  }
  return v10;
}
