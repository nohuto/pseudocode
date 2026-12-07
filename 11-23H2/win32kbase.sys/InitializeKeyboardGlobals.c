/*
 * XREFs of ?InitializeKeyboardGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     ApiSetEditionGetExecutionEvironment
 */

__int64 __fastcall InitializeKeyboardGlobals(__int64 a1)
{
  __int64 v1; // rax
  __int128 v3; // [rsp+20h] [rbp-20h]

  v1 = SGDGetUserSessionState(a1);
  *(_QWORD *)&v3 = 0x3000C00010004LL;
  *((_QWORD *)&v3 + 1) = 104LL;
  *(_OWORD *)(v1 + 12568) = v3;
  *(_QWORD *)(v1 + 12584) = 0xFA00020000LL;
  *(_DWORD *)(v1 + 12592) = 65536030;
  *(_QWORD *)(v1 + 13760) = &unk_1C022FE28;
  *(_DWORD *)(v1 + 13940) = -1;
  *(_DWORD *)(v1 + 13944) = -1;
  *(_DWORD *)(v1 + 12612) = 15;
  *(_DWORD *)(v1 + 12660) = -1;
  *(_DWORD *)(v1 + 13768) = 9502864;
  *(_DWORD *)(v1 + 13820) = 1;
  *(_QWORD *)(v1 + 13952) = -1LL;
  *(_WORD *)(v1 + 13989) = 4359;
  *(_BYTE *)(v1 + 14160) = (unsigned int)ApiSetEditionGetExecutionEvironment() == 2;
  return 0LL;
}
