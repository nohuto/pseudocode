/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800A18AC
 * Callers:
 *     _lambda_17b61519c8101e5313d6a0dea307c911_::operator() @ 0x1800A16C4 (_lambda_17b61519c8101e5313d6a0dea307c911_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // r8
  const GUID *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  REGHANDLE v17; // rcx
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  LONG bottom; // [rsp+3Ch] [rbp-C4h] BYREF
  LONG right; // [rsp+40h] [rbp-C0h] BYREF
  LONG top; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  HWND v25; // [rsp+50h] [rbp-B0h] BYREF
  HWND v26; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  void *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  _DWORD *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  LONG *p_top; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  LONG *p_right; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  LONG *p_bottom; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  HWND *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  HWND *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  _WORD *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  _WORD *v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+11Ch] [rbp+1Ch]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  _WORD v58[264]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v59[264]; // [rsp+350h] [rbp+250h] BYREF

  memset_0(v59, 0, 0x208uLL);
  memset_0(v58, 0, 0x208uLL);
  if ( a6 )
  {
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _WORD *, __int64))(*(_QWORD *)a2 + 120LL))(
      a2,
      a6,
      v59,
      260LL);
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _WORD *, __int64))(*(_QWORD *)a2 + 128LL))(
      a2,
      a6,
      v58,
      260LL);
  }
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(
          v10,
          _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v11 > 5u )
  {
    v19 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a6);
    v12 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a6);
    v13 = *((_QWORD *)this + 6);
    v20 = v12;
    v14 = (const GUID *)(v13 + 8);
    v15 = -1LL;
    v26 = a5;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    v24[0] = a3->left;
    v56 = &v19;
    v54 = &v20;
    v16 = -1LL;
    v25 = a6;
    v18 = a4;
    v57 = 4LL;
    v55 = 4LL;
    do
      ++v16;
    while ( v58[v16] );
    v53 = 0;
    v52 = 2 * v16 + 2;
    v51 = v58;
    do
      ++v15;
    while ( v59[v15] );
    v50 = 0;
    v49 = 2 * v15 + 2;
    v48 = v59;
    v46 = &v25;
    v47 = 8LL;
    v43 = 1LL;
    v44 = &v26;
    v45 = 8LL;
    v42 = &v18;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    v34 = v24;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v41 = 4LL;
    v39 = 4LL;
    v37 = 4LL;
    v35 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v29 = *UserData;
    v31 = &unk_1804C2DE1;
    v33 = 1;
    v30 = 2;
    v17 = *(_QWORD *)(v11 + 32);
    v32 = 204;
    v24[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v17, &EventDescriptor, v14, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
