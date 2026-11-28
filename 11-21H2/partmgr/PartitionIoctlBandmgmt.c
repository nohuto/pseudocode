/*
 * XREFs of PartitionIoctlBandmgmt @ 0x1C001C58C
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002A00 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOffset @ 0x1C00027C4 (PartitionOffset.c)
 *     PartitionPassThrough @ 0x1C00029DC (PartitionPassThrough.c)
 *     PartitionLength @ 0x1C0002D58 (PartitionLength.c)
 */

__int64 __fastcall PartitionIoctlBandmgmt(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  _DWORD *v5; // rdi
  __int64 *v6; // r14
  _QWORD *v7; // rbx
  unsigned int v8; // r8d
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned int v16; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v10 = *(_QWORD *)(a2 + 24);
  switch ( *(_DWORD *)(v4 + 24) )
  {
    case 0x2D148C:
      v6 = (__int64 *)(v10 + 24);
      goto LABEL_3;
    case 0x2D149C:
    case 0x2DD494:
      v8 = 24;
      v5 = (_DWORD *)(v10 + 4);
      v7 = (_QWORD *)(v10 + 8);
      break;
    case 0x2DD498:
      v8 = 40;
      v5 = (_DWORD *)(v10 + 12);
      v7 = (_QWORD *)(v10 + 16);
      break;
    case 0x2DD4A0:
      v5 = (_DWORD *)(v10 + 4);
      v7 = (_QWORD *)(v10 + 8);
      goto LABEL_4;
    case 0x2DD4A8:
LABEL_3:
      v7 = (_QWORD *)(v10 + 16);
      v5 = (_DWORD *)(v10 + 12);
LABEL_4:
      v8 = 32;
      break;
  }
  if ( *(_DWORD *)(v4 + 16) < v8 )
  {
    v16 = -1073741820;
LABEL_29:
    *(_DWORD *)(a2 + 48) = v16;
    IofCompleteRequest((PIRP)a2, 0);
    return v16;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( PartitionOffset(v2, 1) != *(_QWORD *)(v2 + 176) )
  {
    v16 = -1073741637;
LABEL_28:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
    goto LABEL_29;
  }
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *v5 != -1 || *v7 == 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v12 = PartitionLength(v2, 1);
  if ( v13 >= v12 )
  {
    v16 = -1073741811;
    goto LABEL_28;
  }
  v14 = PartitionOffset(v2, 1);
  *v7 = v15 + v14;
LABEL_11:
  if ( v6 && *v6 == v11 )
    *v6 = PartitionLength(v2, 1);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  return (unsigned int)PartitionPassThrough(a1, a2);
}
