/*
 * XREFs of sub_18003E8A0 @ 0x18003E8A0
 * Callers:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 * Callees:
 *     CreateMutexW @ 0x180044CA0 (CreateMutexW.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18003E8A0(__int64 a1)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  HANDLE MutexW; // rax
  _OWORD v7[5]; // [rsp+20h] [rbp-58h] BYREF

  memset(v7, 0, 0x48uLL);
  v2 = v7[1];
  *(_OWORD *)a1 = v7[0];
  v3 = v7[2];
  *(_OWORD *)(a1 + 16) = v2;
  v4 = v7[3];
  *(_OWORD *)(a1 + 32) = v3;
  *(_QWORD *)&v3 = *(_QWORD *)&v7[4];
  *(_OWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 64) = v3;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  wcscpy((wchar_t *)a1, L"HEAP_SIGNATURE");
  MutexW = CreateMutexW(0LL, 0, 0LL);
  *(_QWORD *)(a1 + 48) = MutexW;
  return MutexW == 0LL ? 0x80004005 : 0;
}
