/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0 @ 0x180197BF0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_361cfa3d5e5cea750b9169f07fba8378___ @ 0x1801967F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_361cfa3d5e5cea750b9169f07fba8378___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 32) = 1;
  v2 = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = v2;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a2 + 64) = 1;
  v3 = *(_QWORD *)(a2 + 72);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_BYTE *)(a2 + 104) = 1;
  LODWORD(v3) = *(_DWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 112) = v3;
  return a1;
}
