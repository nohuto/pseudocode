/*
 * XREFs of WfpAleValidateISCSIEndPoint @ 0x1C0167F60
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C0095AE8 (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C8EA4 (InternalGetIfEntry2Ex.c)
 */

void __fastcall WfpAleValidateISCSIEndPoint(__int64 a1, __int64 a2, void *a3, __int16 a4)
{
  __int64 v7; // rax
  __int16 v8; // r14
  char *v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  int IbftTable; // eax
  const void *v13; // rdx
  unsigned int v14; // r14d
  unsigned int v15; // esi
  __int64 v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // esi
  __int64 v19; // r15
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  char *v21; // [rsp+38h] [rbp-C8h] BYREF
  void *Source2; // [rsp+40h] [rbp-C0h]
  _DWORD v23[340]; // [rsp+50h] [rbp-B0h] BYREF

  Source2 = a3;
  memset(v23, 0, 0x548uLL);
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_WORD *)(a1 + 60);
  v9 = 0LL;
  v20 = 0;
  v10 = 0;
  v21 = 0LL;
  v23[2] = *(_DWORD *)(v7 + 8);
  if ( (int)InternalGetIfEntry2Ex(v23[2], v11, v23) >= 0 )
  {
    IbftTable = NetioAllocateAndGetIbftTable((__int64)&v23[265], v23[264], (__int64 *)&v21, &v20, *(_WORD *)(a1 + 60));
    v9 = v21;
    if ( IbftTable >= 0 )
    {
      if ( !v21 )
        goto LABEL_21;
      v13 = **(const void ***)(a2 + 16);
      if ( v8 == 2 )
      {
        if ( RtlCompareMemory(v21 + 18, v13, 4uLL) == 4 )
        {
          v14 = v20;
          v15 = 0;
          if ( v20 )
          {
            v10 = 1;
            while ( 1 )
            {
              v16 = 54LL * v15;
              if ( RtlCompareMemory(&v9[v16 + 120], Source2, 4uLL) == 4 && *(_WORD *)&v9[v16 + 124] == __ROR2__(a4, 8) )
                break;
              if ( ++v15 >= v14 )
                goto LABEL_18;
            }
          }
        }
      }
      else if ( RtlCompareMemory(v21 + 6, v13, 0x10uLL) == 16 )
      {
        v17 = v20;
        v18 = 0;
        if ( v20 )
        {
          v10 = 1;
          while ( 1 )
          {
            v19 = 54LL * v18;
            if ( RtlCompareMemory(&v9[v19 + 108], Source2, 0x10uLL) == 16 && *(_WORD *)&v9[v19 + 124] == __ROR2__(a4, 8) )
              break;
            if ( ++v18 >= v17 )
            {
LABEL_18:
              v10 = 0;
              break;
            }
          }
        }
      }
    }
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
LABEL_21:
  *(_DWORD *)(a1 + 680) = v10;
}
