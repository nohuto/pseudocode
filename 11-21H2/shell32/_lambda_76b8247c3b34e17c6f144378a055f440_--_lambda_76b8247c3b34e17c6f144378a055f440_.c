/*
 * XREFs of _lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440_ @ 0x18011D3B4
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440_____lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D02C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_76b8247c3b34e.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440_(
        __int64 a1,
        __int64 a2)
{
  char v2; // al
  _QWORD *v3; // rdx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_BYTE *)(a2 + 96) = 1;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  v2 = *(_BYTE *)(a2 + 108);
  v3 = (_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 108) = v2;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != v3 )
  {
    *(_QWORD *)(a1 + 112) = *v3;
    *v3 = 0LL;
  }
  return a1;
}
