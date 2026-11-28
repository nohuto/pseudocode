/*
 * XREFs of FlSetAllWolPatternParameters @ 0x1C00A2D40
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpFindInterface @ 0x1C00A2DFC (FlpFindInterface.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BB8A8 (FlpDereferenceWolProviderInterface.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 *     FlpSetWolPattern @ 0x1C01BD930 (FlpSetWolPattern.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rdx
  int v4; // ecx
  __int64 Interface; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  v4 = *((_DWORD *)a1 + 12) - 1;
  if ( !v4 )
  {
    HIDWORD(v10) = 1;
    goto LABEL_4;
  }
  if ( v4 != 2 )
    return 3221225485LL;
  HIDWORD(v10) = 2;
LABEL_4:
  Interface = FlpFindInterface(*(_QWORD *)(v2 + 40) + 440LL, *v1, 0LL);
  v6 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( RoReferenceEx((volatile signed __int32 *)(Interface + 780)) )
  {
    *(_QWORD *)&v10 = *(_QWORD *)(v6 + 208);
    LODWORD(v12) = *((_DWORD *)a1 + 6);
    *((_QWORD *)&v11 + 1) = v1;
    v7 = FlpSetWolPattern(&v9);
    FlpDereferenceWolProviderInterface(v6);
  }
  else
  {
    v7 = -1073741738;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v6);
  return v7;
}
