/*
 * XREFs of inflateInit3_ @ 0x1800D91CC
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x1800D8F40 (--0InflateStream@@QEAA@XZ.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflateReset @ 0x1800D92EC (inflateReset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall inflateInit3_(_QWORD *a1)
{
  __int64 (__fastcall *v3)(); // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // edi

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v3 = (__int64 (__fastcall *)())a1[6];
  if ( v3 )
  {
    v4 = a1[8];
  }
  else
  {
    a1[8] = 0LL;
    v3 = zcalloc;
    a1[6] = zcalloc;
    v4 = 0LL;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(v4, 1LL, 7144LL);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  *(_DWORD *)(v5 + 7140) = 0;
  a1[5] = v5;
  *(_QWORD *)(v5 + 56) = 0LL;
  v7 = a1[5];
  if ( v7 )
  {
    if ( *(_QWORD *)(v7 + 56) )
    {
      if ( *(_DWORD *)(v7 + 40) != 15 )
      {
        ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
        *(_QWORD *)(v7 + 56) = 0LL;
      }
    }
    *(_DWORD *)(v7 + 8) = 0;
    *(_DWORD *)(v7 + 40) = 15;
    v8 = inflateReset(a1);
    if ( !v8 )
      return v8;
  }
  else
  {
    v8 = -2;
  }
  ((void (__fastcall *)(_QWORD, __int64))a1[7])(a1[8], v6);
  a1[5] = 0LL;
  return v8;
}
