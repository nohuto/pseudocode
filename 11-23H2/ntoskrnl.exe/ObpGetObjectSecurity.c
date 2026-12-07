/*
 * XREFs of ObpGetObjectSecurity
 * Callers:
 *     EtwpCheckCurrentUserProcessAccess
 *     MiAllowImageMap
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObGetObjectSecurity
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpInsertOrLocateNamedObject
 *     PopBootStatAccessCheck
 *     PspAllocateAndQueryNotificationChannel
 *     PspCheckJobAccessState
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     ObpReferenceSecurityDescriptorSlow
 */

__int64 __fastcall ObpGetObjectSecurity(__int64 a1, PVOID *a2, _BYTE *a3, char a4)
{
  ULONG_PTR v8; // r14
  signed __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rax
  unsigned int v12; // edx
  unsigned __int64 v13; // rax
  PVOID Pool2; // rax
  int v16; // r12d
  int v17; // eax
  SIZE_T v18; // rdx
  PVOID v19; // rax
  int v20; // [rsp+40h] [rbp-48h]
  _DWORD v21[4]; // [rsp+50h] [rbp-38h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF

  v8 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8)];
  if ( *(_UNKNOWN **)(v8 + 152) == &SeDefaultObjectMethod )
  {
    _m_prefetchw((const void *)(a1 - 8));
    v9 = *(_QWORD *)(a1 - 8);
    if ( (v9 & 0xF) != 0 )
    {
      do
      {
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v9 - 1, v9);
        if ( v9 == v10 )
        {
          break;
        }
        v9 = v10;
      }
      while ( (v10 & 0xF) != 0 );
    }
    v11 = v9;
    v12 = v9 & 0xF;
    v13 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v12 <= 1 && v13 )
    {
      v13 = ObpReferenceSecurityDescriptorSlow(a1 - 48, v12, v13);
    }
    *a2 = (PVOID)v13;
    *a3 = 0;
    if ( *a2 || (*(_BYTE *)(v8 + 66) & 8) == 0 && (*(_BYTE *)(a1 - 22) & 2) == 0 )
    {
      return 0LL;
    }
LABEL_24:
    KeBugCheckEx(0x189u, a1 - 48, v8, 1uLL, 0LL);
  }
  v21[0] = 447;
  LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  *a2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *a3 = 1;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PVOID, SIZE_T *, __int64, _DWORD, ULONG_PTR, char))(v8 + 152))(
          a1,
          1LL,
          v21,
          *a2,
          &NumberOfBytes,
          a1 - 8,
          *(_DWORD *)(v8 + 100),
          v8 + 76,
          a4);
  if ( v16 == -1073741789 )
  {
    ExFreePoolWithTag(*a2, 0);
    v17 = NumberOfBytes;
    v18 = (unsigned int)NumberOfBytes;
    *a3 = 0;
    LODWORD(ObpDefaultSecurityDescriptorLength) = v17;
    v19 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'qSbO');
    *a2 = v19;
    if ( v19 )
    {
      *a3 = 1;
      LOBYTE(v20) = a4;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PVOID, SIZE_T *, __int64, _DWORD, ULONG_PTR, int))(v8 + 152))(
              a1,
              1LL,
              v21,
              *a2,
              &NumberOfBytes,
              a1 - 8,
              *(_DWORD *)(v8 + 100),
              v8 + 76,
              v20);
      goto LABEL_9;
    }
    return 3221225626LL;
  }
LABEL_9:
  if ( v16 < 0 )
  {
    ExFreePoolWithTag(*a2, 0);
    *a2 = 0LL;
    *a3 = 0;
  }
  else if ( !*a2 && ((*(_BYTE *)(v8 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0) )
  {
    goto LABEL_24;
  }
  return (unsigned int)v16;
}
