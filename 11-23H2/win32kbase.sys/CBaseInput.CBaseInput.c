/*
 * XREFs of ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 * Callers:
 *     ??0CMouseSensor@@IEAA@XZ
 *     ?CreateInstance@CHidInput@@SAJPEAPEAV1@@Z
 *     ?CreateInstance@CKeyboardSensor@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRIMBase@@IEAA@K@Z
 */

__int64 __fastcall CBaseInput::CBaseInput(__int64 a1, int a2, unsigned int a3, int a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  v4 = a4;
  v6 = a3;
  CRIMBase::CRIMBase((CRIMBase *)a1, a2);
  *(_QWORD *)a1 = &CBaseInput::`vftable';
  *(_QWORD *)(a1 + 1256) = SGDGetUserSessionState(v7) + 3232;
  *(_QWORD *)(a1 + 1264) = SGDGetUserSessionState(v8) + 3248;
  v10 = SGDGetUserSessionState(v9);
  *(_QWORD *)(a1 + 1280) = 0LL;
  *(_QWORD *)(a1 + 1272) = v10 + 3256;
  *(_QWORD *)(a1 + 1304) = &CBaseInput::ivOnChildPartitionConnected;
  *(_QWORD *)(a1 + 1312) = CBaseInput::ivOnPacketReceived;
  *(_QWORD *)(a1 + 1320) = CBaseInput::ivPreReceiveCallback;
  *(_QWORD *)(a1 + 1288) = v4;
  *(_DWORD *)(a1 + 1328) = 0;
  *(_BYTE *)(a1 + 1332) = 0;
  *(_DWORD *)(a1 + 1296) = v6;
  *(_QWORD *)(a1 + 1336) = 0LL;
  result = a1;
  qword_1C028F5E8[v6] = a1 + 1288;
  return result;
}
