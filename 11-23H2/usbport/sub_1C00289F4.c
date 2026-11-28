/*
 * XREFs of sub_1C00289F4 @ 0x1C00289F4
 * Callers:
 *     sub_1C0028C20 @ 0x1C0028C20 (sub_1C0028C20.c)
 *     sub_1C0028C50 @ 0x1C0028C50 (sub_1C0028C50.c)
 * Callees:
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C00261F8 @ 0x1C00261F8 (sub_1C00261F8.c)
 *     sub_1C0026408 @ 0x1C0026408 (sub_1C0026408.c)
 *     sub_1C0026514 @ 0x1C0026514 (sub_1C0026514.c)
 *     sub_1C00265DC @ 0x1C00265DC (sub_1C00265DC.c)
 *     sub_1C0036DFC @ 0x1C0036DFC (sub_1C0036DFC.c)
 *     sub_1C0036F38 @ 0x1C0036F38 (sub_1C0036F38.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

char __fastcall sub_1C00289F4(__int64 a1, __int64 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // r8
  unsigned __int16 v13; // dx
  KIRQL v15[8]; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v15[0] = 0;
  Interval.QuadPart = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v18 = sub_1C003CD78();
  v6 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  sub_1C0036DFC(a1);
  sub_1C0012430(a1, v15);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  sub_1C00123F0(a1, v15[0]);
  sub_1C00020B4(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    sub_1C00265DC(v6);
    sub_1C00261F8(v6);
    sub_1C0026408(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    sub_1C0026514(v6);
  }
  sub_1C00020B4(a1, 1);
  sub_1C0036F38(a1);
  sub_1C00079F0(a1, a2, 1);
  LOBYTE(v9) = dword_1C004979C;
  if ( dword_1C004979C )
  {
    LOBYTE(v9) = EtwEventEnabled(RegHandle, &EventDescriptor);
    if ( (_BYTE)v9 )
    {
      if ( v18 )
      {
        v19 = sub_1C003CD78();
        v10 = L"HCRESETDPC";
        v20 = v19 - v18;
        v11 = L"HCRESETDPC";
        v12 = 0x7FFFLL;
        v17 = 0LL;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v12;
        }
        while ( v12 );
        v9 = -v12;
        if ( v12 )
        {
          v13 = 2 * (0x7FFF - v12);
        }
        else
        {
          LODWORD(v10) = DWORD2(v17);
          v13 = v17;
        }
        if ( v12 )
          LOBYTE(v9) = sub_1C003B6B0(a1, (unsigned int)&v18, v12, (_DWORD)v10, v13);
      }
    }
  }
  return v9;
}
