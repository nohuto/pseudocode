/*
 * XREFs of ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall xxxExecute(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  char v8; // si
  BOOL v9; // eax
  unsigned int v10; // eax
  void *v11; // rax
  int v12; // r9d
  char v13; // dl
  void *v15; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+18h] BYREF
  struct tagINTDDEINFO *v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v4 = 2048;
  v16 = 2048;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 40LL) + 18LL) & 8) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 40LL) + 18LL) & 8) == 0 )
    {
      v4 = 67584;
    }
    v16 = v4;
  }
  v7 = xxxCopyDdeIn(*a2, &v16, &v15, &v17);
  v8 = 1;
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_12;
    }
    v9 = 0;
  }
  else
  {
    v9 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v9 )
  {
    v7 = 3;
    if ( v17 )
    {
      Win32FreePool(v17);
    }
    return v7;
  }
LABEL_12:
  if ( v7 == 2 )
  {
    v10 = v16;
    *a1 |= 0x80000000;
    v11 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxExecuteAck, v15, 0LL, v17, v10);
    *a2 = (__int64)v11;
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 496LL) |= 0x20u;
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v12,
          4u,
          2u,
          0xAu,
          (LPGUID)&WPP_cbc0d8b465d539e5ae620c31242b3229_Traceguids,
          *(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL));
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 496LL) |= 0x20u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v12,
          4u,
          2u,
          0xBu,
          (LPGUID)&WPP_cbc0d8b465d539e5ae620c31242b3229_Traceguids,
          *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL));
      }
    }
    else
    {
      return 3;
    }
  }
  return v7;
}
