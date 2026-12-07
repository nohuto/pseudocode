/*
 * XREFs of ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callers:
 *     ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?MapDwmVirtualAccountAndAdjustPrivileges@@YAJXZ
 *     ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?UnmapDwmVirtualAccount@@YAJXZ
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsHRInList@@YA_NJQEBJI@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 */

void __fastcall MilInstrumentationCheckHR_MaybeFailFast(__int64 a1, const int *a2, __int64 a3, int a4, unsigned int a5)
{
  int v6; // ecx
  char v7; // di
  unsigned int v8; // r9d
  __int64 v9; // rdx
  DWORD v10; // ecx
  void *v11; // r11

  v7 = IsOOM(a4);
  if ( !a2 || !v8 )
  {
    a2 = (const int *)&unk_180011AE8;
    v8 = 10;
  }
  if ( IsHRInList(v6, a2, v8) )
  {
    if ( v7 )
    {
      DoStackCapture(v10, a5, v11);
    }
  }
  else
  {
    MilInstrumentationHandleFailure_MaybeFailFast(v10, v9, a5, v11);
  }
}
