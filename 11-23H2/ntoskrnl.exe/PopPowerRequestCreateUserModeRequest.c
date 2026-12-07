/*
 * XREFs of PopPowerRequestCreateUserModeRequest
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObject
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopPowerRequestCreateCommon
 *     TtmIsEnabled
 *     TtmNotifySessionPowerRequestCreated
 */

__int64 __fastcall PopPowerRequestCreateUserModeRequest(unsigned __int64 a1, char a2, HANDLE *a3)
{
  int v5; // eax
  _QWORD *v6; // rdi
  NTSTATUS inserted; // esi
  int Common; // eax
  PVOID v9; // rbx
  PVOID Object[3]; // [rsp+30h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  Object[0] = 0LL;
  v5 = PoCaptureReasonContext(a1, 1, 0LL, 1, 0LL, (__int64 *)&P);
  v6 = P;
  inserted = v5;
  if ( v5 >= 0 )
  {
    Common = PopPowerRequestCreateCommon(P, a2, Object);
    v9 = Object[0];
    inserted = Common;
    if ( Common >= 0 )
    {
      v6 = 0LL;
      ObfReferenceObjectWithTag(Object[0], 'rPoP');
      inserted = ObInsertObject(v9, 0LL, 0, 0, 0LL, a3);
      if ( inserted >= 0 )
      {
        if ( TtmIsEnabled() )
        {
          TtmNotifySessionPowerRequestCreated(
            *((_DWORD *)v9 + 4),
            *((_DWORD *)v9 + 9),
            *((_DWORD *)v9 + 26),
            (__int64)*a3);
        }
        inserted = 0;
      }
    }
    if ( v9 )
    {
      ObfDereferenceObjectWithTag(v9, 'rPoP');
    }
  }
  if ( v6 )
  {
    PoDestroyReasonContext(v6);
  }
  return (unsigned int)inserted;
}
