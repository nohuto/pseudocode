/*
 * XREFs of FlSetAllWolPatternParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface
 *     FlpDestroyInterface
 *     FlpFindInterface
 *     FlpSetWolPattern
 *     RoReferenceEx
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdx
  int v4; // ecx
  volatile signed __int32 *Interface; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-18h]

  v1 = (__int64 *)a1[2];
  v2 = *a1;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( *((_DWORD *)a1 + 13) )
  {
    return 3221225485LL;
  }
  v4 = *((_DWORD *)a1 + 12) - 1;
  if ( !v4 )
  {
    HIDWORD(v13) = 1;
    goto LABEL_4;
  }
  if ( v4 != 2 )
  {
    return 3221225485LL;
  }
  HIDWORD(v13) = 2;
LABEL_4:
  Interface = FlpFindInterface(*(_QWORD *)(v2 + 40) + 440LL, *v1, 0);
  v6 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  if ( RoReferenceEx(Interface + 195) )
  {
    *(_QWORD *)&v13 = *(_QWORD *)(v6 + 208);
    LODWORD(v15) = *((_DWORD *)a1 + 6);
    *((_QWORD *)&v14 + 1) = v1;
    v10 = FlpSetWolPattern((__int64)&v12, v7, v8, v9);
    FlpDereferenceWolProviderInterface(v6);
  }
  else
  {
    v10 = -1073741738;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 56), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)v6);
  }
  return v10;
}
