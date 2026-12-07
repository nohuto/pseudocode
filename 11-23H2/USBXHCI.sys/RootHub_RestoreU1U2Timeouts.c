/*
 * XREFs of RootHub_RestoreU1U2Timeouts
 * Callers:
 *     RootHub_DetectAndAcknowledgePortResume
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

NTSTATUS __fastcall RootHub_RestoreU1U2Timeouts(_QWORD *a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbp
  unsigned int *v5; // r14
  __int64 v6; // rbx
  int Ulong; // eax
  int v8; // edi
  unsigned int v9; // ebx
  NTSTATUS result; // eax
  __int64 v11; // [rsp+28h] [rbp-20h]

  v3 = a1[1];
  v4 = *(_QWORD *)(v3 + 88);
  v5 = (unsigned int *)(16LL * (unsigned int)(a2 - 1) + a1[5] + 4LL);
  v6 = (unsigned int)(a2 - 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 0xBu, 0xE3u, (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
  }
  Ulong = XilRegister_ReadUlong(v4, v5);
  v8 = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0xE4u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      Ulong);
  }
  v9 = (*(unsigned __int8 *)(120 * v6 + a1[6] + 22) << 8) | v8 & 0xFFFF0000 | *(unsigned __int8 *)(120 * v6 + a1[6] + 21);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v9;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0xE5u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      v11);
  }
  XilRegister_WriteUlong(v4, v5, v9);
  result = XilRegister_ReadUlong(v4, v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = result;
    return WPP_RECORDER_SF_D(
             *(PVOID *)(a1[1] + 72LL),
             4u,
             0xBu,
             0xE6u,
             (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
             v11);
  }
  return result;
}
