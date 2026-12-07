/*
 * XREFs of SepBuildCapPolicyTable
 * Callers:
 *     SepRmCapUpdateWrkr
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlpCreateHashTable
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     SepRegOpenKey
 *     SepRmDestroyCapTable
 *     ZwClose
 */

__int64 __fastcall SepBuildCapPolicyTable(int a1, _RTL_DYNAMIC_HASH_TABLE **a2)
{
  int inserted; // ebx
  PVOID Pool2; // rax
  _DWORD *v7; // rbx
  char v8; // al
  _RTL_DYNAMIC_HASH_TABLE *v9; // rdi
  HANDLE v10; // [rsp+20h] [rbp-20h] BYREF
  PVOID v11; // [rsp+28h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  KeyHandle = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  P = 0LL;
  v13 = 0;
  if ( SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies",
         0x201u,
         &KeyHandle) < 0
    || SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPEs",
         0x201u,
         &v10) < 0
    || SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPs",
         0x201u,
         &Handle) < 0 )
  {
    inserted = 0;
    goto LABEL_6;
  }
  inserted = SepReadAndPopulateCapes(v10, a1, &v13, (char **)&P);
  if ( inserted >= 0 )
  {
    if ( !v13 )
    {
      goto LABEL_6;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'pSeS');
    v11 = Pool2;
    v7 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x40uLL);
      v7[12] = v13;
      *((_QWORD *)v7 + 7) = P;
      P = 0LL;
      v8 = RtlpCreateHashTable(&v11, 0x80u, 0, 0);
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)v11;
      if ( v8 )
      {
        inserted = SepReadAndInsertCaps(Handle, a1, (__int64)v11);
        if ( inserted >= 0 )
        {
          *a2 = v9;
          goto LABEL_6;
        }
      }
      else
      {
        inserted = -1073741670;
      }
      if ( v9 )
      {
        SepRmDestroyCapTable(v9);
      }
    }
    else
    {
      inserted = -1073741670;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'pSeS');
  }
LABEL_6:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)inserted;
}
