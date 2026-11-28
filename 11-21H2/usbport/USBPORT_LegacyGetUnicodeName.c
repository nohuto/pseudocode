/*
 * XREFs of USBPORT_LegacyGetUnicodeName @ 0x1C003DE08
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003D384 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003EB14 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003ECC4 (USBPORT_UserGetRootHubName.c)
 */

__int64 __fastcall USBPORT_LegacyGetUnicodeName(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  int *v5; // rcx
  int v8; // r12d
  unsigned int v9; // r13d
  int v10; // r14d
  __int64 v11; // rsi
  unsigned int v13; // edi
  _DWORD *Pool2; // rax
  _DWORD *v15; // rbx
  _DWORD *v16; // r8
  int v17; // eax
  int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(int **)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = 6;
  v11 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v13 = 22;
  while ( 1 )
  {
    if ( !v13 || (Pool2 = (_DWORD *)ExAllocatePool2(256LL, v13, 1885500277LL), (v15 = Pool2) == 0LL) )
    {
      v18 = -1073741670;
      goto LABEL_22;
    }
    Pool2[2] = v13;
    v16 = Pool2 + 4;
    if ( v8 == 2229284 )
    {
      *Pool2 = 2;
      USBPORT_UserGetControllerKey(a1, Pool2, v16);
    }
    else
    {
      *Pool2 = 7;
      USBPORT_UserGetRootHubName(a1, Pool2, v16);
    }
    v17 = v15[1];
    if ( v17 != 7 )
      break;
    v13 = v15[3];
    ExFreePoolWithTag(v15, 0x70627375u);
  }
  v18 = 0;
  if ( v17 )
  {
    v18 = -1073741823;
  }
  else
  {
    v19 = v15[4];
    v20 = -1;
    if ( v19 + 4 >= v19 )
      v20 = v19 + 4;
    *(_DWORD *)v11 = v20;
    if ( v9 < v20 || v19 + 4 < v19 )
    {
      *(_WORD *)(v11 + 4) = 0;
    }
    else
    {
      memmove((void *)(v11 + 4), v15 + 5, (unsigned int)v15[4]);
      v10 = *(_DWORD *)v11;
    }
    *a3 = v10;
  }
  ExFreePoolWithTag(v15, 0x70627375u);
LABEL_22:
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_QWORD *)(v22 + 8) = v18;
    *(_QWORD *)(v22 + 24) = (unsigned int)*a3;
    *(_DWORD *)v22 = 1313756519;
    *(_QWORD *)(v22 + 16) = v11;
  }
  return (unsigned int)v18;
}
