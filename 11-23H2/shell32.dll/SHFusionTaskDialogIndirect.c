/*
 * XREFs of SHFusionTaskDialogIndirect
 * Callers:
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 *     SHActivateContext
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD); // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  if ( SHActivateContext(ulCookie) )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v7 >= 0 )
  {
LABEL_5:
    GetProcFromComCtl32((__int64 *)va, "TaskDialogIndirect");
    if ( v11 )
    {
      goto LABEL_9;
    }
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
LABEL_9:
      v7 = v11(a1, a2, a3, 0LL);
    }
    if ( ulCookie[0] )
    {
      DeactivateActCtx(0, ulCookie[0]);
    }
  }
  return (unsigned int)v7;
}
