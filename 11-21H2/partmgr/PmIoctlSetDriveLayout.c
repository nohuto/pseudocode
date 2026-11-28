/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C0026428
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003E50 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001F1FC (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  __int64 v4; // r12
  unsigned int v5; // r8d
  int v6; // edi
  unsigned int *v7; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // eax
  int *Pool2; // rax
  int *v14; // rsi
  unsigned int v15; // ecx
  _DWORD *v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rdx
  int v19; // eax
  unsigned int v20; // eax
  _DWORD *v21; // r14
  int *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rax

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)a2[3];
  v8 = -1;
  v9 = *v7;
  v10 = 32 * v9;
  if ( (unsigned __int64)(32 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v11 = v10 + 8;
  if ( v5 < v10 + 8 )
    return (unsigned int)-1073741820;
  if ( (unsigned __int64)(144 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v12 = 144 * v9 + 48;
  if ( v12 >= 0x30 )
    v8 = 144 * v9 + 48;
  v6 = (unsigned int)(144 * v9) >= 0xFFFFFFD0 ? 0xC0000095 : 0;
  if ( v12 >= 0x30 )
  {
    Pool2 = (int *)ExAllocatePool2(66LL, v8, 1414557008LL);
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = *v7;
      Pool2[1] = *v7;
      *Pool2 = 0;
      Pool2[2] = v7[1];
      if ( v15 )
      {
        v16 = v7 + 7;
        v17 = v15;
        v18 = Pool2 + 16;
        do
        {
          *((_QWORD *)v18 - 1) = *(_QWORD *)(v16 - 5);
          *(_QWORD *)v18 = *(_QWORD *)(v16 - 3);
          v19 = *v16;
          v16 += 8;
          v18[2] = v19;
          *((_BYTE *)v18 + 12) = *((_BYTE *)v16 - 25);
          *((_BYTE *)v18 + 16) = *((_BYTE *)v16 - 28);
          *((_BYTE *)v18 + 17) = *((_BYTE *)v16 - 27);
          *((_BYTE *)v18 + 18) = *((_BYTE *)v16 - 26);
          v18[5] = *(v16 - 9);
          *(v18 - 4) = 0;
          v18 += 36;
          --v17;
        }
        while ( v17 );
      }
      KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
      v6 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v14);
      KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
      if ( v6 >= 0 )
      {
        v20 = v14[1];
        if ( v20 )
        {
          v21 = v7 + 7;
          v22 = v14 + 18;
          v23 = v20;
          do
          {
            v24 = *v22;
            v22 += 36;
            *v21 = v24;
            v21 += 8;
            --v23;
          }
          while ( v23 );
        }
        v25 = *(unsigned int *)(v2 + 8);
        if ( (unsigned int)v25 >= v11 )
          v25 = v11;
        a2[7] = v25;
      }
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
