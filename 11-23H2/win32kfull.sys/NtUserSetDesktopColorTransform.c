/*
 * XREFs of NtUserSetDesktopColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncSetDesktopColorTransform
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtUserSetDesktopColorTransform(ULONG64 a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm2
  __int128 v3; // xmm3
  __int128 v4; // xmm4
  __int128 v5; // xmm5
  int v6; // eax
  __int64 **v7; // rax
  __int64 v8; // rbx
  void *v9; // rax
  __int128 v11[6]; // [rsp+30h] [rbp-78h] BYREF
  int v12; // [rsp+90h] [rbp-18h]

  if ( a1 + 100 < a1 || a1 + 100 > MmUserProbeAddress )
  {
    a1 = MmUserProbeAddress;
  }
  v1 = *(_OWORD *)(a1 + 16);
  v2 = *(_OWORD *)(a1 + 32);
  v3 = *(_OWORD *)(a1 + 48);
  v4 = *(_OWORD *)(a1 + 64);
  v5 = *(_OWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 96);
  v11[0] = *(_OWORD *)a1;
  v11[1] = v1;
  v11[2] = v2;
  v11[3] = v3;
  v11[4] = v4;
  v11[5] = v5;
  v12 = v6;
  v7 = *(__int64 ***)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 464) + 8LL);
  v8 = **v7;
  v9 = (void *)ReferenceDwmApiPort(*v7);
  return (int)DwmAsyncSetDesktopColorTransform(v9, v8, v11) >= 0;
}
