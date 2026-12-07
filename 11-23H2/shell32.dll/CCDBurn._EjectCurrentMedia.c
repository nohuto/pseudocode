/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, HWND a2)
{
  char *v2; // rbx
  CMountPoint *v4; // rbx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = (char *)this + 132;
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66);
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v2, &v5) >= 0
    && (int)CMountPoint::GetMountPoint((unsigned int)v5, &v6) >= 0 )
  {
    v4 = v6;
    (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v6 + 272LL))(v6, a2);
    CMountPoint::Release(v4);
  }
}
