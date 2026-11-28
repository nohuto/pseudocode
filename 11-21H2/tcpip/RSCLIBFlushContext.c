/*
 * XREFs of RSCLIBFlushContext @ 0x1C007B840
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C007A980 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     RscLibExFlushScu @ 0x1C007B520 (RscLibExFlushScu.c)
 */

void __fastcall RSCLIBFlushContext(__int64 a1, __int64 ***a2, _DWORD *a3)
{
  _DWORD *v3; // rdi
  int v7; // esi
  __int64 v8; // rdx
  __int64 **v9; // rax
  __int64 ***v10; // rcx
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = (_DWORD *)(a1 + 16);
  v7 = 0;
  do
  {
    if ( !*v3 )
      break;
    *v3 = 0;
    v8 = *(_QWORD *)a1;
    v11 = 0;
    v12 = 0;
    v9 = RscLibExFlushScu((unsigned __int8 *)(a1 + 56LL * (unsigned int)v7++ + 40), v8, &v11, &v12);
    *(_WORD *)(a1 + 8) += v11;
    ++v3;
    *(_DWORD *)(a1 + 12) += v12;
    v10 = (__int64 ***)*a2;
    ++*(_WORD *)(a1 + 10);
    ++*a3;
    *a2 = v9;
    *v10 = v9;
  }
  while ( v7 < 6 );
}
