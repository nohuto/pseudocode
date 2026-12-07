/*
 * XREFs of W32kCddClipRegion
 * Callers:
 *     <none>
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     W32GetThreadWin32ThreadCrossSessionCheck
 */

__int64 __fastcall W32kCddClipRegion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // edi
  _QWORD v11[7]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v12[7]; // [rsp+58h] [rbp-40h] BYREF

  v6 = W32GetThreadWin32ThreadCrossSessionCheck((__int64)KeGetCurrentThread());
  v7 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 328) |= 0x10u;
  }
  v8 = (a3 + 56) & -(__int64)(a3 != 0);
  RGNOBJAPI::RGNOBJAPI((__int64)v12, a1, 0LL, 0LL);
  RGNOBJAPI::RGNOBJAPI((__int64)v11, a2, 1LL, 0LL);
  if ( v12[0] && v11[0] )
  {
    v9 = RGNOBJAPI::iCombine((__int64)v12, (__int64)v11, v8, 1LL);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v11);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v12);
    if ( v7 )
    {
      *(_DWORD *)(v7 + 328) &= ~0x10u;
    }
    return v9;
  }
  else
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v11);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v12);
    if ( v7 )
    {
      *(_DWORD *)(v7 + 328) &= ~0x10u;
    }
    return 0LL;
  }
}
