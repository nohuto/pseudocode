/*
 * XREFs of ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 */

__int64 __fastcall CDwmAppHost::LpcSyncFlush(CDwmAppHost *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  ULONG_PTR v7; // [rsp+20h] [rbp-60h]
  unsigned int v8; // [rsp+28h] [rbp-58h]
  void *v9; // [rsp+30h] [rbp-50h]
  __int16 v10; // [rsp+38h] [rbp-48h]
  void **v11; // [rsp+50h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-28h]
  HANDLE PortHandle; // [rsp+60h] [rbp-20h]
  char v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  ALPC_HANDLE SectionHandle; // [rsp+70h] [rbp-10h]
  CDwmAppHost *v17; // [rsp+90h] [rbp+10h] BYREF
  __int64 v18; // [rsp+98h] [rbp+18h] BYREF

  v17 = this;
  v4 = 0;
  if ( *(&hInstance + 1) )
  {
    LODWORD(v17) = 0;
    v15 = 0;
    SectionHandle = 0LL;
    PortHandle = *(&hInstance + 1);
    v11 = &CPortClient::`vftable';
    v12 = 0;
    v14 = 0;
    v18 = 2147483657LL;
    v5 = CPortClient::SendComplexSyncRequest(
           (CPortClient *)&v11,
           0x80000009,
           (HANDLE *)&v18,
           a4,
           v7,
           v8,
           v9,
           v10,
           (int *)&v17);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v5, 0x180u);
    }
    v11 = &CPortClient::`vftable';
    if ( SectionHandle )
    {
      NtAlpcDeletePortSection(PortHandle, 0, SectionHandle);
    }
    if ( v14 && PortHandle )
    {
      CloseHandle(PortHandle);
      v14 = 0;
    }
    v12 = 0;
  }
  return v4;
}
