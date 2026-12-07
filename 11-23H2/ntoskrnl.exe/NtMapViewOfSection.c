/*
 * XREFs of NtMapViewOfSection
 * Callers:
 *     <none>
 * Callees:
 *     DbgkMapViewOfSection
 *     EtwTiLogMapExecView
 *     memset
 *     MiMapParametersInitialize
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     MiValidateZeroBits
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS NtMapViewOfSection(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T CommitSize,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG PageProtection)
{
  NTSTATUS result; // eax
  __int64 v14; // rbx
  ULONG v15; // esi
  PLARGE_INTEGER v16; // rdi
  PSIZE_T v17; // r12
  ULONG v18; // r14d
  NTSTATUS v19; // ebx
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-118h]
  int v22[2]; // [rsp+28h] [rbp-110h]
  __int64 v23; // [rsp+50h] [rbp-E8h]
  char v24; // [rsp+50h] [rbp-E8h]
  __int64 v25[2]; // [rsp+58h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-D0h] BYREF
  PVOID Object[2]; // [rsp+78h] [rbp-C0h]
  NTSTATUS v28; // [rsp+88h] [rbp-B0h]
  __int64 v29[16]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+158h] [rbp+20h] BYREF

  v30 = ZeroBits;
  memset(v29, 0, sizeof(v29));
  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  *(_OWORD *)Object = 0LL;
  result = MiValidateZeroBits((ULONGLONG *)&v30);
  if ( result >= 0 )
  {
    LOBYTE(v23) = KeGetCurrentThread()->PreviousMode;
    v14 = v30;
    v15 = PageProtection;
    v16 = SectionOffset;
    v17 = ViewSize;
    result = MiMapViewOfSectionCommon(
               (__int64)ProcessHandle,
               SectionHandle,
               0,
               (__int64 *)BaseAddress,
               (unsigned __int64)ViewSize,
               (unsigned __int64)SectionOffset,
               PageProtection,
               v30,
               v23,
               v25,
               v23);
    if ( result < 0 )
    {
      ++dword_140C68058;
    }
    else
    {
      v18 = AllocationType;
      v19 = MiMapParametersInitialize(
              v29,
              (__int64)Object[0],
              (__int64)Object[1],
              v25[0],
              v25[1],
              AllocationType,
              v15,
              v14);
      if ( v19 < 0
        || (v19 = MiMapViewOfSection(
                    (__int64)Object[0],
                    (__int64)v29,
                    (void **)v25,
                    CommitSize,
                    (unsigned int *)&v26,
                    InheritDisposition,
                    0),
            v28 = v19,
            v19 < 0) )
      {
        if ( v25[0] )
        {
          ++dword_140C6805C;
        }
        else
        {
          ++dword_140C68058;
        }
      }
      else
      {
        if ( (v29[7] & 0x400000000LL) != 0 )
        {
          DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v25[0], v20, v21, 0, 0);
        }
        if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (BYTE8(v26) & 2) != 0 )
        {
          v22[0] = v15;
          LODWORD(v21) = v18;
          EtwTiLogMapExecView((__int64)Object[1], v24, v25[0], v25[1], v21, *(_QWORD *)v22);
        }
        *v17 = v29[3];
        *BaseAddress = (PVOID)v25[0];
        if ( v16 )
        {
          v16->QuadPart = v26;
        }
      }
      ObfDereferenceObject(Object[0]);
      ObfDereferenceObjectWithTag(Object[1], 'wVmM');
      return v19;
    }
  }
  return result;
}
