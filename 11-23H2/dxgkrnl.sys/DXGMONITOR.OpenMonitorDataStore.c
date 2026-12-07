/*
 * XREFs of ?OpenMonitorDataStore@DXGMONITOR@@UEBAJ_NPEAPEAX@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 *     ?_UpdateMonitorConfigurationToMonitorStore@DXGMONITOR@@AEAAJK@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGMONITOR::OpenMonitorDataStore(DXGMONITOR *this, char a2, void **a3)
{
  bool v3; // zf
  char v7; // bp
  unsigned __int16 v8; // ax
  unsigned int v9; // esi
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 76) == 1;
  Destination = 0LL;
  if ( !v3 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*((_WORD *)this + 192) )
  {
    WdLogSingleEntry2(2LL, (__int64)this - 8, -1073741637LL);
    return 3221225659LL;
  }
  v7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 80LL))(*((_QWORD *)this + 20)) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 96LL))(*((_QWORD *)this + 20)) )
    {
      v7 = 1;
      goto LABEL_5;
    }
    v14 = WdLogNewEntry5_WdTrace(v13);
    *(_QWORD *)(v14 + 24) = (char *)this - 8;
    *(_QWORD *)(v14 + 32) = -1073741637LL;
    return 3221225659LL;
  }
LABEL_5:
  v8 = *((_WORD *)this + 192) + 170;
  Destination.MaximumLength = v8;
  if ( v7 )
  {
    v8 += *((_WORD *)this + 208);
    Destination.MaximumLength = v8;
  }
  Destination.Buffer = (wchar_t *)operator new[](v8, 0x4D677844u, POOL_FLAG_PAGED);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeToString(
      &Destination,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore");
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)this + 24);
    if ( v7 )
    {
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)this + 26);
    }
    v9 = a2 != 0 ? 0xFFF2FFDA : 0;
    v11 = DxgkOpenRegistrySubkey(a3, v9 + 983103, 0LL, &Destination);
    if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND
      && (a2 || (v11 = DxgkCreateRegistrySubkey(a3, v9 + 983103, 0LL, &Destination), v11 == STATUS_OBJECT_NAME_NOT_FOUND)) )
    {
      v15 = WdLogNewEntry5_WdTrace(v10);
      *(_QWORD *)(v15 + 24) = (char *)this - 8;
      *(_QWORD *)(v15 + 32) = -1073741772LL;
    }
    else if ( v11 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this - 8, v11);
    }
    operator delete(Destination.Buffer);
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)this - 8);
    return 3221225495LL;
  }
}
