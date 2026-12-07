/*
 * XREFs of IcAddGicInstance
 * Callers:
 *     AcpiIrqLibConfigureLibrary
 *     IrqLibpParseMadt
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IcAddGicInstance(int a1)
{
  int v2; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // esi
  _DWORD *v7; // rax
  int v8; // edx
  _QWORD *v9; // rcx
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  LODWORD(NumberOfBytes) = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
         58LL,
         0LL,
         0LL,
         &NumberOfBytes);
  if ( v2 != -1073741820 )
  {
    return (unsigned int)v2;
  }
  if ( !(_DWORD)NumberOfBytes )
  {
    return (unsigned int)-1073741820;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'IpcA');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _DWORD *, int *))HalDispatchTable->HalQuerySystemInformation)(
         58LL,
         (unsigned int)NumberOfBytes,
         Pool2,
         &v12);
  if ( v2 < 0 )
  {
    goto LABEL_16;
  }
  if ( (_DWORD)NumberOfBytes != v12 )
  {
    v2 = -1073741820;
    goto LABEL_16;
  }
  v5 = 0LL;
  if ( !*v4 )
  {
LABEL_15:
    v2 = 0;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v6 = v4[2 * v5 + 2];
    if ( v6 )
    {
      break;
    }
LABEL_14:
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= *v4 )
    {
      goto LABEL_15;
    }
  }
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(200 * (v6 - 1) + 232), 'IpcA');
  if ( v7 )
  {
    v8 = a1 + v4[2 * v5 + 1];
    v7[4] = v8;
    v7[5] = v6 + v8 - 1;
    v9 = (_QWORD *)qword_1400897C8;
    if ( *(__int64 **)qword_1400897C8 != &IcListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = &IcListHead;
    *((_QWORD *)v7 + 1) = v9;
    *v9 = v7;
    qword_1400897C8 = (__int64)v7;
    goto LABEL_14;
  }
  v2 = -1073741670;
LABEL_16:
  ExFreePoolWithTag(v4, 0);
  return (unsigned int)v2;
}
