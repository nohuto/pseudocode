/*
 * XREFs of ACPIProcessorContainerFillIoctlBuffer
 * Callers:
 *     ACPIProcessorContainerFillIoctlBuffer
 *     ACPIProcessorContainerGetLpiStatesIoctl
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 *     ACPIProcessorContainerFillIoctlBuffer
 *     memmove
 */

__int64 __fastcall ACPIProcessorContainerFillIoctlBuffer(__int64 **a1, int a2, _IRP *a3, int *a4, int a5)
{
  __int64 *v5; // rbx
  int v10; // r13d
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rsi
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // r10d
  __int64 *v18; // rdx
  char *v19; // r8
  unsigned int v20; // eax
  __int64 *v21; // rcx
  size_t MaximumLength; // r8
  wchar_t *Buffer; // rdx
  __int64 v24; // rcx
  int v25; // eax
  bool v26; // zf
  unsigned int v27; // ebp
  __int64 v28; // rcx
  __int64 v29; // r9
  _DWORD *v30; // r11
  int v31; // ecx
  int v32; // eax
  int v33; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING v34; // [rsp+38h] [rbp-40h] BYREF
  int v35; // [rsp+80h] [rbp+8h] BYREF

  v5 = *a1;
  v34 = 0LL;
  if ( v5 == (__int64 *)a1 )
  {
    return 0LL;
  }
  v10 = a5;
  while ( 1 )
  {
    v11 = *((unsigned int *)v5 + 14);
    v12 = a2;
    if ( a2 == -1 )
    {
      v12 = *((_DWORD *)v5 + 14);
    }
    v13 = 3 * v11;
    *((_DWORD *)&a3->MdlAddress + 2 * v13) = v11;
    *((_DWORD *)&a3->MdlAddress + 2 * v13 + 1) = v12;
    result = ACPIProcessorContainerFillIoctlBuffer(
               (__int64 **)v5 + 2,
               *((_DWORD *)&a3->MdlAddress + 6 * v11),
               a3,
               a4,
               v10);
    if ( (int)result < 0 )
    {
      break;
    }
    v15 = *a4;
    *(&a3->AssociatedIrp.IrpCount + 2 * v13) = 0;
    v16 = (v15 + 3) & 0xFFFFFFFC;
    v17 = v16;
    *((_DWORD *)&a3->AssociatedIrp.SystemBuffer + 2 * v13 + 1) = v16;
    v18 = (__int64 *)v5[4];
    v19 = (char *)a3 + v16;
    v20 = 0;
    while ( v18 != v5 + 4 )
    {
      *(_DWORD *)&v19[4 * v20] = *((_DWORD *)v18 - 1);
      v20 = *(&a3->AssociatedIrp.IrpCount + 2 * v13) + 1;
      *(&a3->AssociatedIrp.IrpCount + 2 * v13) = v20;
      v18 = (__int64 *)*v18;
    }
    v21 = (__int64 *)v5[72];
    *a4 = v17 + 4 * v20;
    result = ACPIAmliBuildObjectPathnameUnicode(v21, &v34, 1);
    if ( (int)result < 0 )
    {
      break;
    }
    MaximumLength = v34.MaximumLength;
    Buffer = v34.Buffer;
    v24 = (*a4 + 1) & 0xFFFFFFFE;
    *a4 = v24;
    *(&a3->Flags + 2 * v13) = v24;
    memmove((char *)a3 + v24, Buffer, MaximumLength);
    ExFreePoolWithTag(v34.Buffer, 0);
    v25 = v34.MaximumLength + *a4;
    v26 = v5[6] == 0;
    *a4 = v25;
    if ( v26 )
    {
      *(&a3->Flags + 2 * v13 + 1) = 0;
    }
    else
    {
      v35 = 0;
      v33 = 0;
      v27 = (v25 + 3) & 0xFFFFFFFC;
      *(&a3->Flags + 2 * v13 + 1) = v27;
      v28 = v5[6];
      *a4 = v27;
      result = ACPIIoctlCalculateOutputBufferSizeV1(v28, &v35, &v33, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
      v31 = v35 + 12;
      v32 = v35 + 12;
      if ( (unsigned int)(v35 + 12) < 0x14 )
      {
        v31 = 20;
        v32 = 20;
      }
      *v30 = 1114596673;
      *a4 = v27 + v32;
      LOBYTE(v29) = 1;
      v30[2] = v33;
      v30[1] = v31;
      result = ACPIIoctlCalculateOutputBufferV1(v5[6], (__int64)(v30 + 3), 0, v29);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v5 = (__int64 *)*v5;
    if ( v5 == (__int64 *)a1 )
    {
      return 0LL;
    }
  }
  return result;
}
