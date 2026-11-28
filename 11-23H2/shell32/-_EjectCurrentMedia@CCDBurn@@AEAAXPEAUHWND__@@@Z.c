/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802647DC
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180269A8C (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C75C6 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180264728 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180266AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, HWND a2)
{
  const unsigned __int16 *v2; // rbx
  CMountPoint *v4; // rbx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 132);
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66);
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v2, &v5) >= 0
    && (int)CMountPoint::GetMountPoint((unsigned int)v5, &v6) >= 0 )
  {
    v4 = v6;
    (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v6 + 272LL))(v6, a2);
    CMountPoint::Release(v4);
  }
}
