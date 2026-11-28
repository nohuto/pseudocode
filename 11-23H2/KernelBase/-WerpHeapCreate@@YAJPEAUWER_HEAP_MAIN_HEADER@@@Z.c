/*
 * XREFs of ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18003E8A0
 * Callers:
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 * Callees:
 *     CreateMutexW @ 0x180044B90 (CreateMutexW.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall WerpHeapCreate(struct WER_HEAP_MAIN_HEADER *a1)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  HANDLE MutexW; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+60h] [rbp-18h]

  memset_0(v7, 0, 0x48uLL);
  v2 = v7[1];
  *(_OWORD *)a1 = v7[0];
  v3 = v7[2];
  *((_OWORD *)a1 + 1) = v2;
  v4 = v7[3];
  *((_OWORD *)a1 + 2) = v3;
  *(_QWORD *)&v3 = v8;
  *((_OWORD *)a1 + 3) = v4;
  *((_QWORD *)a1 + 8) = v3;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  wcscpy((wchar_t *)a1, L"HEAP_SIGNATURE");
  MutexW = CreateMutexW(0LL, 0, 0LL);
  *((_QWORD *)a1 + 6) = MutexW;
  return MutexW == 0LL ? 0x80004005 : 0;
}
