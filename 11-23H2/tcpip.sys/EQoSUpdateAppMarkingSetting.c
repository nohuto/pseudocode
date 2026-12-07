/*
 * XREFs of EQoSUpdateAppMarkingSetting
 * Callers:
 *     EQoSpProcessAppMarkingSettings
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

void __fastcall EQoSUpdateAppMarkingSetting(int a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r9d
  int v4; // eax
  __int64 v5; // rax
  _DWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int *v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+34h] [rbp-24h]
  int v10; // [rsp+44h] [rbp-14h]
  int v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = a1;
  v6[1] = 0;
  v9 = 0LL;
  v10 = 0;
  if ( RoReferenceEx(&dword_1C021EE80, a2, (unsigned int)EQoSpPolicyAppMarkingSetting) )
  {
    v4 = v3;
    LOBYTE(v4) = v2 != 0;
    v11 = v4;
    v5 = *(_QWORD *)(qword_1C021EE78 + 8);
    v7 = &v11;
    v6[0] = v3;
    v8 = 4;
    (*(void (__fastcall **)(_DWORD *))(v5 + 80))(v6);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
