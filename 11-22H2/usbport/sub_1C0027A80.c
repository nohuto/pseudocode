/*
 * XREFs of sub_1C0027A80 @ 0x1C0027A80
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00500E0 @ 0x1C00500E0 (sub_1C00500E0.c)
 */

__int64 __fastcall sub_1C0027A80(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS v2; // ebx
  __int64 Pool2; // rax
  __int128 v4; // xmm1
  _UNICODE_STRING DeviceName; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v7 = xmmword_1C00445A0;
  v8 = xmmword_1C00445B0;
  v1 = *(_QWORD *)(a1 + 64);
  DeviceName = 0LL;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = sub_1C00500E0(&DeviceName, *(_DWORD *)(v1 + 2312));
  if ( v2 >= 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 34LL, 1885500277LL);
    if ( Pool2 )
    {
      v4 = v8;
      *(_OWORD *)Pool2 = v7;
      *(_OWORD *)(Pool2 + 16) = v4;
      *(_WORD *)(Pool2 + 32) = 0;
      *(_WORD *)(Pool2 + 30) = *(_WORD *)(v1 + 2312) + (*(_DWORD *)(v1 + 2312) < 0xAu ? 48 : 55);
      *(_WORD *)(Pool2 + 32) = 0;
      RtlInitUnicodeString((PUNICODE_STRING)(v1 + 2320), (PCWSTR)Pool2);
      v2 = IoCreateSymbolicLink((PUNICODE_STRING)(v1 + 2320), &DeviceName);
      if ( v2 < 0 )
        RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    }
    else
    {
      v2 = -1073741670;
    }
  }
  if ( DeviceName.Buffer )
    RtlFreeUnicodeString(&DeviceName);
  if ( v2 >= 0 )
    *(_DWORD *)(v1 + 1328) |= 8u;
  return (unsigned int)v2;
}
