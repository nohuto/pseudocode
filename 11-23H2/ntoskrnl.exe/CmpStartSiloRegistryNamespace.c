/*
 * XREFs of CmpStartSiloRegistryNamespace
 * Callers:
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpCreateKeyBody
 *     CmpLockKcbStackExclusive
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     memset
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpStartSiloRegistryNamespace(__int64 a1)
{
  ULONG_PTR *v2; // rbx
  _QWORD *v3; // rbx
  int KeyBody; // edi
  signed __int64 v5; // rax
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  signed __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+68h] [rbp-A0h]
  _OWORD v11[19]; // [rsp+78h] [rbp-90h] BYREF

  LOBYTE(v7) = 0;
  *(_OWORD *)v9 = 0LL;
  WORD1(v9[0]) = -1;
  v10 = 0LL;
  memset(v11, 0, 0x128uLL);
  LODWORD(v11[6]) = -1;
  *((_QWORD *)&v11[9] + 1) = &v11[9];
  *(_QWORD *)&v11[9] = &v11[9];
  memset((char *)&v11[13] + 8, 0, 0x50uLL);
  v2 = 0LL;
  v8 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    goto LABEL_4;
  }
  CmpLockRegistry();
  v3 = CmpRegistryRootObject;
  CmpStartKcbStackForTopLayerKcb((__int64)v9, *((_QWORD *)CmpRegistryRootObject + 1));
  CmpLockKcbStackExclusive((__int64)v9);
  KeyBody = CmpCreateKeyBody(v3[1], 0, (__int64)v11, 0LL, 3, (__int64)v9, (ULONG_PTR **)&v8, (bool *)&v7);
  if ( KeyBody >= 0 )
  {
    CmpUnlockKcbStack((__int64)v9);
    CmpUnlockRegistry();
    v5 = -_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v8, 0LL);
    v2 = (ULONG_PTR *)(v8 & -(__int64)(v5 != 0));
LABEL_4:
    KeyBody = 0;
    goto LABEL_5;
  }
  CmpUnlockKcbStack((__int64)v9);
  CmpUnlockRegistry();
  v2 = (ULONG_PTR *)v8;
LABEL_5:
  if ( *((_QWORD *)&v10 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v10 + 1));
  }
  CmpCleanupParseContext((__int64)v11, 0);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)KeyBody;
}
