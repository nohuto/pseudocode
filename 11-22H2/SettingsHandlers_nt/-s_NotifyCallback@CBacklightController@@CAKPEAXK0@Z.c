/*
 * XREFs of ?s_NotifyCallback@CBacklightController@@CAKPEAXK0@Z @ 0x1801EBD80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBacklightController::s_NotifyCallback(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  char v4; // al
  __int64 v5; // rax

  v3 = *a3 - *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1;
  if ( *a3 == *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4;
  if ( v3 )
  {
    v5 = *a3 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v5 = a3[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v5 )
      a1[10] = *((_DWORD *)a3 + 5);
  }
  else
  {
    v4 = *((_BYTE *)a3 + 20);
    if ( *((_BYTE *)a1 + 1) != v4 || !*(_BYTE *)a1 )
    {
      *(_BYTE *)a1 = 1;
      *((_BYTE *)a1 + 1) = v4;
      (*((void (__fastcall **)(_QWORD))a1 + 1))(*((_QWORD *)a1 + 2));
    }
  }
  return 0LL;
}
