/*
 * XREFs of KdpTrap
 * Callers:
 *     KdpStub
 *     KdTrap
 * Callees:
 *     KdpCommandString
 *     KdpPrint
 *     KdpPrompt
 *     KdpReport
 *     KdpSymbol
 */

char __fastcall KdpTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  char v6; // r10
  bool v8; // zf
  unsigned __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  __int64 v16; // rax
  int v17; // r9d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // [rsp+20h] [rbp-28h]
  char v22; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  v8 = *(_DWORD *)a3 == -2147483645;
  v22 = 0;
  if ( !v8 )
  {
    return KdpReport(a1, a2, (char *)a3, a4, v21, a6);
  }
  v10 = *(_QWORD *)(a3 + 32);
  if ( !v10 )
  {
    return KdpReport(a1, a2, (char *)a3, a4, v21, a6);
  }
  v11 = *(_QWORD *)(a4 + 248);
  v12 = 0LL;
  if ( (*(_DWORD *)(a4 + 48) & 0x100080) == 0x100080 )
  {
    v12 = *(_QWORD *)(*(int *)(a4 + 1256) + a4 + 1240);
  }
  if ( v10 <= 5 )
  {
    v13 = v10 - 1;
    if ( !v13 )
    {
      v18 = KdpPrint(
              *(_DWORD *)(a4 + 184),
              *(_DWORD *)(a4 + 192),
              *(char **)(a4 + 128),
              *(_WORD *)(a4 + 136),
              a5,
              a1,
              a2,
              &v22);
      v6 = v22;
      *(_QWORD *)(a4 + 120) = v18;
      goto LABEL_13;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v17 = v15 - 1;
        if ( v17 )
        {
          if ( v17 != 1 )
          {
            goto LABEL_13;
          }
          KdpCommandString(*(char ***)(a4 + 128), *(char ***)(a4 + 136), a5, a4, a1, a2);
          goto LABEL_12;
        }
        v6 = 1;
      }
      KdpSymbol(*(char ***)(a4 + 128), *(_QWORD *)(a4 + 136), v6, a5, a4, a1, a2);
    }
    else
    {
      *(_QWORD *)(a4 + 120) = (unsigned __int16)KdpPrompt(
                                                  *(char **)(a4 + 128),
                                                  *(_WORD *)(a4 + 136),
                                                  *(volatile void **)(a4 + 184),
                                                  *(_WORD *)(a4 + 192),
                                                  a5,
                                                  a1,
                                                  a2);
    }
LABEL_12:
    v6 = 1;
  }
LABEL_13:
  v16 = *(_QWORD *)(a4 + 248);
  if ( v16 == v11 )
  {
    *(_QWORD *)(a4 + 248) = v16 + 1;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x100080) == 0x100080 )
  {
    v19 = *(int *)(a4 + 1256);
    v20 = *(_QWORD *)(v19 + a4 + 1240);
    if ( v20 == v12 )
    {
      *(_QWORD *)(v19 + a4 + 1240) = v20 + 1;
    }
  }
  return v6;
}
