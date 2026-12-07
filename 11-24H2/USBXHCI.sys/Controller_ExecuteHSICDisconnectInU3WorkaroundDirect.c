/*
 * XREFs of Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 * Callers:
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 *     XilRegister_ReadUshort
 */

NTSTATUS __fastcall Controller_ExecuteHSICDisconnectInU3WorkaroundDirect(__int64 a1, char a2)
{
  __int64 v2; // rbx
  NTSTATUS result; // eax
  unsigned int Ulong; // eax
  unsigned int v6; // ecx
  char v7; // bl
  USHORT v8; // r9
  __int64 v9; // rcx
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *(_QWORD *)(a1 + 88);
  v10 = 0;
  result = XilRegister_ReadUshort(v2, (unsigned __int16 *)(*(_QWORD *)(v2 + 24) + 33824LL));
  if ( (result & 3) != 0 )
  {
    Ulong = XilRegister_ReadUlong(v2, (unsigned int *)(*(_QWORD *)(v2 + 24) + 1360LL));
    v6 = (Ulong >> 5) & 0xF;
    if ( (Ulong & 0x201) == 0x201 && v6 < 4 )
    {
      v7 = 4;
    }
    else
    {
      v7 = v6 != 8 ? 0 : 4;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int))(a1 + 696))(
               *(_QWORD *)(a1 + 680),
               0LL,
               &v10,
               162LL,
               1);
    if ( result != STATUS_WAIT_1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return result;
      }
      v8 = 302;
      return WPP_RECORDER_SF_dD(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               v8,
               (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
               1,
               result);
    }
    v9 = *(_QWORD *)(a1 + 680);
    v10 = v7 | v10 & 0xFB;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64, int))(a1 + 688))(v9, 0LL, &v10, 162LL, 1);
    if ( result != STATUS_WAIT_1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 303;
      return WPP_RECORDER_SF_dD(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               v8,
               (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
               1,
               result);
    }
  }
  return result;
}
