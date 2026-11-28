/*
 * XREFs of _lambda_64f38fb71d7311f22065a74329b84cd1_::_lambda_64f38fb71d7311f22065a74329b84cd1__0 @ 0x180122868
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180508CC0 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_64f38fb71d7311f22065a74329b84cd1_::_lambda_64f38fb71d7311f22065a74329b84cd1__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        char a7,
        _QWORD *a8)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v8 = a3[1];
  a3[1] = 0LL;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 16) = v8;
  v9 = a3[2];
  a3[2] = 0LL;
  *(_QWORD *)(a1 + 24) = v9;
  v10 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 24) = 1;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  *(_DWORD *)(a1 + 104) = *a6;
  *(_BYTE *)(a1 + 108) = a7;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != a8 )
  {
    *(_QWORD *)(a1 + 112) = *a8;
    *a8 = 0LL;
  }
  return a1;
}
