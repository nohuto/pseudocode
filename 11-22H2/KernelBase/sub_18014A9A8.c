/*
 * XREFs of sub_18014A9A8 @ 0x18014A9A8
 * Callers:
 *     sub_18004173C @ 0x18004173C (sub_18004173C.c)
 * Callees:
 *     sub_1800118A0 @ 0x1800118A0 (sub_1800118A0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014A968 @ 0x18014A968 (sub_18014A968.c)
 */

char sub_18014A9A8()
{
  __int64 v0; // rbx
  __int64 *v1; // rcx
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(__int64); // rax
  _QWORD **v9; // rbx
  __int64 v10; // rdi
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h]
  int v14; // [rsp+28h] [rbp-20h]

  v0 = 0LL;
  v1 = qword_1803824E0;
  v2 = 128LL;
  v3 = 0LL;
  v4 = 128LL;
  do
  {
    v5 = *v1;
    *v1 = 0LL;
    if ( v5 )
    {
      if ( v0 )
        *(_QWORD *)(v3 + 8) = v5;
      else
        v0 = v5;
      while ( *(_QWORD *)(v5 + 8) )
        v5 = *(_QWORD *)(v5 + 8);
      v3 = v5;
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  v6 = qword_1803828E0;
  do
  {
    v7 = *v6;
    *v6 = 0LL;
    if ( v7 )
    {
      v5 = v7;
      if ( v0 )
        v5 = v0;
      v0 = v5;
      do
      {
        if ( !*(_QWORD *)(v7 + 8) && v7 != v3 )
        {
          if ( v3 )
            *(_QWORD *)(v3 + 8) = v7;
          v3 = v7;
        }
        v7 = *(_QWORD *)(v7 + 192);
      }
      while ( v7 );
    }
    ++v6;
    --v2;
  }
  while ( v2 );
  while ( v0 )
  {
    v13 = *(_DWORD *)(v0 + 216);
    v14 = v13;
    v12 = 32;
    v8 = (__int64 (__fastcall **)(__int64))sub_1800118A0((__int64)&v12);
    LOBYTE(v5) = v8[3](v0);
    v0 = *(_QWORD *)(v0 + 8);
  }
  v9 = (_QWORD **)qword_180382CE0;
  v10 = 10LL;
  do
  {
    if ( *v9 )
    {
      LOBYTE(v5) = sub_18014A968(*v9);
      *v9 = 0LL;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  return v5;
}
