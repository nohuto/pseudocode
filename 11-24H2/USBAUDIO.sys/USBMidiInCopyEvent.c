/*
 * XREFs of USBMidiInCopyEvent
 * Callers:
 *     USBMidiInProcessPin
 * Callees:
 *     __security_check_cookie
 *     Feature_1672193336__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

int __fastcall USBMidiInCopyEvent(
        _DWORD *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  size_t v10; // rbp
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  size_t v13; // rax
  char v14; // di
  ULONG *v15; // rax
  char v16; // di
  unsigned __int64 v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+28h] [rbp-90h]
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int64 v22; // [rsp+38h] [rbp-80h]
  int v23; // [rsp+60h] [rbp-58h] BYREF
  int v24; // [rsp+64h] [rbp-54h]
  int v25; // [rsp+68h] [rbp-50h]

  v10 = USBMidiInConvertCINToBytes[*a2 & 0xF];
  LODWORD(v11) = 0;
  if ( (unsigned int)Feature_1672193336__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = 8LL;
    v13 = (unsigned int)*a6;
    if ( a5 )
    {
      v12 = a5;
    }
    if ( (unsigned int)v12 <= (unsigned int)v13 )
    {
      if ( v12 + v10 <= v13 )
      {
        memmove((char *)a1 + v12, a2 + 1, v10);
        if ( a4 >= a3 )
        {
          v11 = (a4 - a3) / 0x2710;
        }
        *a1 = v11;
        LODWORD(v11) = v12 + v10;
        LODWORD(v15) = v12 + v10 - 8;
        a1[1] = (_DWORD)v15;
      }
      else
      {
        v23 = 62239786;
        v24 = 2;
        v25 = -2147483643;
        RtlLogUnexpectedCodepath((__int64)&v23);
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v15 = &WPP_RECORDER_INITIALIZED;
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_DDD(
                           WPP_GLOBAL_Control->Logger,
                           v16,
                           *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                           WPP_GLOBAL_Control->AutoLogContext,
                           v19,
                           v20,
                           v21,
                           v22);
        }
        LODWORD(v11) = v12;
      }
    }
    else
    {
      v14 = 1;
      v23 = 62239786;
      v24 = 1;
      v25 = -2147483643;
      RtlLogUnexpectedCodepath((__int64)&v23);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v14 = 0;
      }
      v15 = &WPP_RECORDER_INITIALIZED;
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_DD(
                         WPP_GLOBAL_Control->Logger,
                         v14,
                         *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                         WPP_GLOBAL_Control->AutoLogContext,
                         v19,
                         v20,
                         v21,
                         v22);
      }
    }
  }
  else
  {
    LODWORD(v15) = (unsigned int)memmove((char *)a1 + (unsigned int)a1[1] + 8, a2 + 1, v10);
    if ( a4 >= a3 )
    {
      v17 = a4 - a3;
      LODWORD(v15) = 948328779 * v17;
      LODWORD(v11) = v17 / 0x2710;
    }
    *a1 = v11;
    a1[1] += v10;
    LODWORD(v11) = a1[1] + 8;
  }
  *a6 = v11;
  return (int)v15;
}
