/*
 * XREFs of IopInitializeBuiltinDriver
 * Callers:
 *     PnpInitializeBootStartDriver
 * Callees:
 *     _guard_dispatch_icall
 *     DbgPrintEx
 *     ExAllocatePool2
 *     HdlspKernelAddLogEntry
 *     InbvIndicateProgress
 *     IopOpenRegistryKeyEx
 *     IopReadyDeviceObjects
 *     KseDriverLoadImage
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset
 *     MmReapplyBootPatchImports
 *     NtClose
 *     ObCreateObject
 *     ObfDereferenceObject
 *     ObInsertObject
 *     ObMakeTemporaryObject
 *     ObReferenceObjectByHandle
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     RtlEqualString
 *     RtlImageNtHeader
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 */

__int64 __fastcall IopInitializeBuiltinDriver(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        DRIVER_INITIALIZE *a3,
        __int64 a4,
        unsigned __int8 a5,
        struct _DRIVER_OBJECT **a6)
{
  void *v6; // r12
  unsigned __int16 *p_Length; // r13
  char PreviousMode; // cl
  int inserted; // edi
  struct _DRIVER_OBJECT *v13; // rbx
  PVOID *v14; // rdi
  PIMAGE_NT_HEADERS v15; // rax
  _WORD *Pool2; // rax
  unsigned __int16 v17; // cx
  _WORD *v18; // rdi
  PDRIVER_EXTENSION DriverExtension; // r15
  unsigned __int64 v20; // rax
  _WORD *v21; // rdx
  _WORD *v22; // rdi
  __int64 v23; // rax
  _WORD *i; // rdi
  unsigned __int16 v25; // ax
  PVOID v26; // r9
  UNICODE_STRING *p_ServiceKeyName; // r13
  PVOID v28; // rax
  unsigned __int16 v29; // cx
  UNICODE_STRING *v30; // r8
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  PVOID *NewObject; // [rsp+20h] [rbp-79h]
  int v36; // [rsp+50h] [rbp-49h] BYREF
  int v37; // [rsp+54h] [rbp-45h] BYREF
  PVOID Object; // [rsp+58h] [rbp-41h] BYREF
  HANDLE v39; // [rsp+60h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-31h] BYREF
  PVOID v41; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v42[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v43; // [rsp+80h] [rbp-19h]
  unsigned __int16 *v44; // [rsp+88h] [rbp-11h]
  int v45; // [rsp+90h] [rbp-9h]
  int v46; // [rsp+94h] [rbp-5h]
  __int128 v47; // [rsp+98h] [rbp-1h]
  bool v48; // [rsp+F0h] [rbp+57h] BYREF
  UNICODE_STRING *v49; // [rsp+F8h] [rbp+5Fh]

  v49 = a2;
  v6 = 0LL;
  Handle = 0LL;
  Object = 0LL;
  p_Length = &a2->Length;
  v42[1] = 0;
  *a6 = 0LL;
  v46 = 0;
  v39 = 0LL;
  v36 = 0;
  v37 = 0;
  v48 = 0;
  if ( HeadlessGlobals && HeadlessGlobals[1] )
  {
    HdlspKernelAddLogEntry(1u, a1);
  }
  v42[0] = 48;
  v43 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v45 = 80;
  v44 = a1;
  v47 = 0LL;
  inserted = ObCreateObject(PreviousMode, IoDriverObjectType, (__int64)v42, 0, 0, 416, 0, 0, &Object);
  if ( inserted >= 0 )
  {
    v13 = (struct _DRIVER_OBJECT *)Object;
    memset(Object, 0, 0x1A0uLL);
    v13->DriverExtension = (PDRIVER_EXTENSION)&v13[1];
    *(_QWORD *)&v13[1].Type = v13;
    memset64(v13->MajorFunction, (unsigned __int64)&IopInvalidDeviceRequest, 0x1CuLL);
    *(_DWORD *)&v13->Type = 22020100;
    v13->DriverInit = a3;
    inserted = ObInsertObject(v13, 0LL, 1u, 0, 0LL, &Handle);
    if ( inserted >= 0 )
    {
      ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &v41, 0LL);
      v14 = (PVOID *)PsLoadedModuleList;
      if ( PsLoadedModuleList == &PsLoadedModuleList || !a4 )
      {
        InbvIndicateProgress();
        if ( !a4 )
        {
LABEL_13:
          v13->Flags |= 2u;
LABEL_14:
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1] + 2LL, '4NoI');
          v17 = 0;
          v18 = Pool2;
          if ( Pool2 )
          {
            v13->DriverName.Buffer = Pool2;
            v13->DriverName.MaximumLength = a1[1];
            v13->DriverName.Length = *a1;
            memmove(v13->DriverName.Buffer, *((const void **)a1 + 1), a1[1]);
            v18[(unsigned __int64)*a1 >> 1] = 0;
            v17 = 0;
          }
          DriverExtension = v13->DriverExtension;
          if ( p_Length )
          {
            v20 = *p_Length;
            if ( (_WORD)v20 )
            {
              v21 = (_WORD *)*((_QWORD *)p_Length + 1);
              v22 = &v21[v20 >> 1];
              v23 = 4LL;
              if ( *(v22 - 1) != 92 )
              {
                v23 = 2LL;
              }
              for ( i = &v22[v23 / 0xFFFFFFFFFFFFFFFEuLL]; i != v21; --i )
              {
                if ( *i == 92 )
                {
                  ++i;
                  break;
                }
                v17 += 2;
              }
              v25 = v17 + 2;
              if ( i != v21 )
              {
                v25 = v17;
              }
              Object = (PVOID)v25;
              v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25 + 2LL, '4NoI');
              v41 = v26;
              p_ServiceKeyName = &DriverExtension->ServiceKeyName;
              if ( v26 )
              {
                v28 = Object;
                v29 = (_WORD)Object + 2;
                DriverExtension->ServiceKeyName.Buffer = (wchar_t *)v26;
                DriverExtension->ServiceKeyName.MaximumLength = v29;
                p_ServiceKeyName->Length = (unsigned __int16)v28;
                memmove(v26, i, (size_t)v28);
                v30 = v49;
                *((_WORD *)v41 + ((unsigned __int64)p_ServiceKeyName->Length >> 1)) = 0;
                inserted = IopOpenRegistryKeyEx(&v39, 0LL, v30, 0xF003Fu);
                if ( inserted >= 0 )
                {
                  inserted = PnpPrepareDriverLoading(p_ServiceKeyName, v39, v6, a5, &v36, &v48);
                  NtClose(v39);
                  if ( inserted >= 0 )
                  {
                    p_Length = &v49->Length;
LABEL_32:
                    if ( (v36 & 1) != 0 )
                    {
                      v13->Flags |= 0x100u;
                    }
                    if ( v48 )
                    {
                      v13->Flags |= 0x1000u;
                    }
                    v13->HardwareDatabase = &CmRegistryMachineHardwareDescriptionSystemName;
                    VfDifCaptureDriverEntry(v13);
                    v31 = KseDriverLoadImage(a4, &v37);
                    inserted = v31;
                    if ( v31 < 0 )
                    {
                      LODWORD(NewObject) = v31;
                      DbgPrintEx(0x65u, 3u, "IOINIT: Built-in driver %wZ blocked with status - 0x%lX\n", a1, NewObject);
                    }
                    else if ( !a4 || !v37 || (inserted = MmReapplyBootPatchImports(*(_QWORD *)(a4 + 48)), inserted >= 0) )
                    {
                      v32 = ((__int64 (__fastcall *)(struct _DRIVER_OBJECT *, unsigned __int16 *))v13->DriverInit)(
                              v13,
                              p_Length);
                      inserted = v32;
                      if ( v32 < 0 )
                      {
                        if ( v32 == -1073741218 )
                        {
                          LODWORD(NewObject) = -1073741218;
                          DbgPrintEx(
                            0x65u,
                            3u,
                            "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                            a1,
                            NewObject);
                        }
                        else
                        {
                          LODWORD(NewObject) = v32;
                          DbgPrintEx(
                            0x65u,
                            0,
                            "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                            a1,
                            NewObject);
                        }
                      }
                      else
                      {
                        VfDifCaptureIoCallbacks(v13);
                        KseShimDriverIoCallbacks(
                          (__int64 *)&v13->Type,
                          v33,
                          (const void **)((a4 + 72) & -(__int64)(a4 != 0)));
                      }
                    }
                  }
                }
              }
              else
              {
                DriverExtension->ServiceKeyName.Buffer = 0LL;
                inserted = -1073741670;
                p_ServiceKeyName->Length = 0;
              }
              NtClose(Handle);
              if ( inserted < 0 )
              {
                if ( inserted != -1073741218 )
                {
                  PnpDriverLoadingFailed(0LL);
                }
                if ( HeadlessGlobals && HeadlessGlobals[1] )
                {
                  HdlspKernelAddLogEntry(3u, 0LL);
                }
                ObMakeTemporaryObject(v13);
                ObfDereferenceObject(v13);
              }
              else
              {
                IopReadyDeviceObjects((__int64)v13);
                if ( HeadlessGlobals && HeadlessGlobals[1] )
                {
                  HdlspKernelAddLogEntry(2u, 0LL);
                }
                *a6 = v13;
              }
              return (unsigned int)inserted;
            }
          }
          *(_DWORD *)&DriverExtension->ServiceKeyName.Length = 0;
          DriverExtension->ServiceKeyName.Buffer = 0LL;
          goto LABEL_32;
        }
      }
      else
      {
        while ( !RtlEqualString((const STRING *)(a4 + 88), (const STRING *)(v14 + 11), 1u) )
        {
          v14 = (PVOID *)*v14;
          if ( v14 == &PsLoadedModuleList )
          {
            goto LABEL_10;
          }
        }
        v13->DriverSection = v14;
LABEL_10:
        InbvIndicateProgress();
      }
      v6 = *(void **)(a4 + 48);
      v15 = RtlImageNtHeader(v6);
      v13->DriverStart = v6;
      v13->DriverSize = v15->OptionalHeader.SizeOfImage;
      if ( _bittest16((const signed __int16 *)&v15->OptionalHeader.DllCharacteristics, 0xDu) )
      {
        goto LABEL_14;
      }
      goto LABEL_13;
    }
  }
  if ( HeadlessGlobals && HeadlessGlobals[1] )
  {
    HdlspKernelAddLogEntry(3u, 0LL);
  }
  return (unsigned int)inserted;
}
