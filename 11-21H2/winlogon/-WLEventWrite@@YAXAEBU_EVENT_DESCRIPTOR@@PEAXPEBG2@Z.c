/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x140090C64
 * Callers:
 *     LockAndRebootDevice @ 0x140090208 (LockAndRebootDevice.c)
 *     ProcessLogonFailure @ 0x140090980 (ProcessLogonFailure.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(
        PCEVENT_DESCRIPTOR EventDescriptor,
        PSID pSid,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  DWORD LengthSid; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  PSID v11; // [rsp+20h] [rbp-58h] BYREF
  DWORD v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+2Ch] [rbp-4Ch]
  const unsigned __int16 *v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+3Ch] [rbp-3Ch]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+48h] [rbp-30h]
  int v19; // [rsp+4Ch] [rbp-2Ch]

  if ( pSid )
  {
    v4 = (const unsigned __int16 *)&unk_1400A5AD8;
    v5 = (const unsigned __int16 *)&unk_1400A5AD8;
    if ( a3 )
      v5 = a3;
    if ( a4 )
      v4 = a4;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
    {
      LengthSid = GetLengthSid(pSid);
      v9 = -1LL;
      v11 = pSid;
      v12 = LengthSid;
      v10 = -1LL;
      v13 = 0;
      v14 = v5;
      do
        ++v10;
      while ( v5[v10] );
      v16 = 0;
      v15 = 2 * v10 + 2;
      v17 = v4;
      do
        ++v9;
      while ( v4[v9] );
      v19 = 0;
      v18 = 2 * v9 + 2;
      EtwEventWrite(g_TraceRegHandle, EventDescriptor, 3u, (PEVENT_DATA_DESCRIPTOR)&v11);
    }
  }
}
