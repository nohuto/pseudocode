/*
 * XREFs of ?SessionInitialize@DesktopRecalc@@YAXXZ
 * Callers:
 *     EditionUserInitialize
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_ds
 */

void __fastcall DesktopRecalc::SessionInitialize(DesktopRecalc *this)
{
  char v1; // bl
  __int64 v2; // r9
  const char *v3; // rax
  int v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v5) = 0;
  v9 = 0;
  v1 = 1;
  FastGetProfileIntFromID(0LL, 39LL, 616LL, 1LL, (__int64)&v9, v5);
  DesktopRecalc::enableSessionDisconnectBehavior = v9 != 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v3 = "ENABLED";
    if ( !v9 )
    {
      v3 = "DISABLED";
    }
    LOBYTE(v2) = v9 != 0;
    WPP_RECORDER_AND_TRACE_SF_ds(
      WPP_GLOBAL_Control->Logger,
      v1,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v2,
      v4,
      v6,
      v7,
      v8,
      v9,
      v3);
  }
}
