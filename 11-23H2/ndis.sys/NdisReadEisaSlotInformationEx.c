/*
 * XREFs of NdisReadEisaSlotInformationEx
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

int __fastcall NdisReadEisaSlotInformationEx(_DWORD *a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  int v6; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v2 = &retaddr;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v2) = WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    7u,
                    0xEu,
                    (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
                    a2);
  }
  *a1 = -1073741637;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = -1073741637;
    LODWORD(v2) = WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    7u,
                    0xFu,
                    (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
                    a2,
                    v6);
  }
  return (int)v2;
}
