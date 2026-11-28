/*
 * XREFs of WfpAleValidateISCSIEndPoint @ 0x1C0158B3C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C00A17EC (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BFA04 (InternalGetIfEntry2Ex.c)
 */

__int64 __fastcall WfpAleValidateISCSIEndPoint(__int64 a1, __int64 a2, void *a3, __int16 a4)
{
  __int64 v7; // rax
  unsigned __int8 v8; // r14
  __int16 v9; // si
  __int64 v10; // rdx
  int IbftTable; // eax
  char *v12; // rbx
  const void *v13; // rdx
  unsigned int v14; // esi
  unsigned int v15; // edi
  __int64 v16; // r15
  unsigned int v17; // esi
  unsigned int v18; // edi
  __int64 v19; // r15
  __int64 result; // rax
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  void *Source2; // [rsp+40h] [rbp-C0h]
  _DWORD v24[340]; // [rsp+50h] [rbp-B0h] BYREF

  Source2 = a3;
  memset(v24, 0, 0x548uLL);
  v7 = *(_QWORD *)(a2 + 8);
  P = 0LL;
  v8 = 0;
  v21 = 0;
  v9 = *(_WORD *)(a1 + 60);
  v24[2] = *(_DWORD *)(v7 + 8);
  if ( (int)InternalGetIfEntry2Ex(v24[2], v10, v24) < 0 )
    goto LABEL_20;
  IbftTable = NetioAllocateAndGetIbftTable((__int64)&v24[265], v24[264], (__int64 *)&P, &v21, *(_WORD *)(a1 + 60));
  v12 = (char *)P;
  if ( IbftTable >= 0 )
  {
    if ( !P )
      goto LABEL_20;
    v13 = **(const void ***)(a2 + 16);
    if ( v9 == 2 )
    {
      if ( RtlCompareMemory((char *)P + 18, v13, 4uLL) == 4 )
      {
        v14 = v21;
        v15 = 0;
        if ( v21 )
        {
          while ( 1 )
          {
            v16 = 54LL * v15;
            if ( RtlCompareMemory(&v12[v16 + 120], Source2, 4uLL) == 4 && *(_WORD *)&v12[v16 + 124] == __ROR2__(a4, 8) )
              break;
            if ( ++v15 >= v14 )
              goto LABEL_18;
          }
LABEL_17:
          v8 = 1;
        }
      }
    }
    else if ( RtlCompareMemory((char *)P + 6, v13, 0x10uLL) == 16 )
    {
      v17 = v21;
      v18 = 0;
      if ( v21 )
      {
        do
        {
          v19 = 54LL * v18;
          if ( RtlCompareMemory(&v12[v19 + 108], Source2, 0x10uLL) == 16 && *(_WORD *)&v12[v19 + 124] == __ROR2__(a4, 8) )
            goto LABEL_17;
        }
        while ( ++v18 < v17 );
      }
    }
  }
LABEL_18:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
LABEL_20:
  result = v8;
  *(_DWORD *)(a1 + 680) = v8;
  return result;
}
