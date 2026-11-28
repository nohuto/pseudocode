/*
 * XREFs of sub_18004F380 @ 0x18004F380
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BasepCopyFileCallback @ 0x180050020 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B2CE8 @ 0x1800B2CE8 (sub_1800B2CE8.c)
 *     BaseMarkFileForDelete @ 0x18012CD40 (BaseMarkFileForDelete.c)
 *     sub_18012CF14 @ 0x18012CF14 (sub_18012CF14.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x18012F7B0 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 */

__int64 __fastcall sub_18004F380(
        __int64 a1,
        __int64 a2,
        HANDLE *a3,
        void *a4,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a8,
        int a9,
        _BYTE *a10,
        int a11,
        __int16 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        __int64 a18)
{
  unsigned int v19; // ebx
  BOOL v20; // ecx
  int v21; // edx
  __int64 v22; // r15
  int v23; // r10d
  int v24; // r9d
  int v25; // r8d
  int v26; // r12d
  bool v27; // cl
  bool v28; // al
  bool v29; // zf
  int v30; // eax
  NTSTATUS v31; // ecx
  int v32; // eax
  NTSTATUS v33; // eax
  int v34; // r12d
  unsigned int v35; // eax
  __int64 v37; // rcx
  int v38; // [rsp+B8h] [rbp-168h]
  int v39; // [rsp+BCh] [rbp-164h]
  int v40; // [rsp+C4h] [rbp-15Ch] BYREF
  int v41; // [rsp+C8h] [rbp-158h] BYREF
  int v42; // [rsp+CCh] [rbp-154h] BYREF
  int v43; // [rsp+D0h] [rbp-150h] BYREF
  unsigned int v44; // [rsp+D4h] [rbp-14Ch] BYREF
  __int64 FsInformation; // [rsp+D8h] [rbp-148h] BYREF
  BOOL v46; // [rsp+E0h] [rbp-140h]
  int v47; // [rsp+E4h] [rbp-13Ch]
  int v48; // [rsp+E8h] [rbp-138h]
  NTSTATUS v49; // [rsp+ECh] [rbp-134h]
  int v50; // [rsp+F0h] [rbp-130h]
  __int64 v51; // [rsp+F8h] [rbp-128h]
  __int64 v52; // [rsp+100h] [rbp-120h]
  int v53[2]; // [rsp+108h] [rbp-118h]
  __int64 v54; // [rsp+110h] [rbp-110h]
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+118h] [rbp-108h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp-F8h] BYREF
  _OWORD FileInformation[2]; // [rsp+138h] [rbp-E8h] BYREF
  __int64 v58; // [rsp+158h] [rbp-C8h]
  char v59[32]; // [rsp+168h] [rbp-B8h] BYREF
  int *v60; // [rsp+188h] [rbp-98h]
  __int64 v61; // [rsp+190h] [rbp-90h]
  int *v62; // [rsp+198h] [rbp-88h]
  __int64 v63; // [rsp+1A0h] [rbp-80h]
  int *v64; // [rsp+1A8h] [rbp-78h]
  __int64 v65; // [rsp+1B0h] [rbp-70h]
  int *v66; // [rsp+1B8h] [rbp-68h]
  __int64 v67; // [rsp+1C0h] [rbp-60h]
  ULONG v68[2]; // [rsp+1C8h] [rbp-58h]
  PEVENT_DATA_DESCRIPTOR v69; // [rsp+1D0h] [rbp-50h]

  ObjectAttributes.Pointer = a4;
  FsInformation = a2;
  v52 = a1;
  v51 = a14;
  *(_QWORD *)v53 = a18;
  v54 = a18;
  v19 = 0;
  v20 = 0;
  v46 = 0;
  v21 = 0;
  v47 = 0;
  v22 = *a16;
  v23 = 0;
  v38 = 0;
  v24 = 0;
  v39 = 0;
  v25 = a8 & 0x4000;
  v48 = v25;
  if ( (a8 & 0x4000) != 0 && (a9 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    v27 = (*a10 & 4) == 0;
    v28 = (a8 & 0x10) != 0;
    v29 = !v27 || !v28;
    v20 = v27 && v28;
    v46 = !v29;
  }
  else if ( (a8 & 0x4000) == 0 && (*(_DWORD *)a10 & 0x4000) != 0 && (a12 & 0x200) != 0 )
  {
    v21 = 1;
  }
  v26 = a13;
  if ( a13 == 3 || v21 || v20 )
  {
    v30 = *(_DWORD *)a10;
    if ( (*(_DWORD *)a10 & 1) != 0
      && (v47 = 1,
          memset(FileInformation, 0, sizeof(FileInformation)),
          v58 = v30 & 0xFFFFFFFE,
          v49 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v49 < 0) )
    {
      BaseMarkFileForDelete(*a3);
      v31 = v49;
    }
    else
    {
      NtClose(*a3);
      *a3 = (HANDLE)-1LL;
      if ( a13 == 3 )
      {
        if ( (*(_DWORD *)a10 & 0x4000) != 0 )
        {
          v32 = EfsClientDecryptFile(FsInformation, 0LL);
          v39 = v32;
          v50 = v32;
        }
        else
        {
          v32 = 0;
        }
        if ( !v32 )
          v38 = ProtectFileToIdentity(FsInformation, v51, 1LL);
      }
      else if ( (unsigned __int8)sub_1800B2CE8() )
      {
        BasepCopyEncryption(FsInformation, v46, a10);
      }
      v33 = NtCreateFile(
              a3,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              a9 & a8 & 0x5AFFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v33 >= 0 )
      {
        if ( v47 )
        {
          LODWORD(v58) = v58 | 1;
          v34 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v34 < 0 )
          {
            BaseMarkFileForDelete(*a3);
            sub_18002BF60(v34);
            v26 = a13;
            goto LABEL_58;
          }
          v26 = a13;
        }
        v23 = v38;
        v24 = v39;
        v25 = v48;
        goto LABEL_7;
      }
      *a3 = (HANDLE)-1LL;
      v31 = v33;
    }
    sub_18002BF60(v31);
    goto LABEL_58;
  }
LABEL_7:
  if ( v26 == 3 && (v24 || v23 < 0) )
    goto LABEL_38;
  if ( v26 || !v25 || (*(_DWORD *)a10 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_10;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    HIDWORD(FsInformation) = 0;
    if ( NtQueryVolumeInformationFile(*a3, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v19 = 1;
    }
  }
  if ( v19 )
    goto LABEL_10;
  if ( v22 && *(_QWORD *)(v22 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v35 = (a9 & 0x4000) != 0 ? ((*a10 & 4) != 0 ? 21 : 12) : 12;
    else
      v35 = 11;
    *(_DWORD *)(v22 + 20) = 0;
    *(_DWORD *)(v22 + 24) = 6000;
    *(_QWORD *)(v22 + 64) = 0LL;
    *(_QWORD *)(v22 + 32) = v52;
    *(_QWORD *)(v22 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v35) )
      v19 = 1;
  }
  if ( v19 )
  {
LABEL_10:
    v19 = 1;
  }
  else
  {
LABEL_38:
    BaseMarkFileForDelete(*a3);
    RtlSetLastWin32Error(0x1770u);
  }
LABEL_58:
  if ( (unsigned int)(v26 - 2) <= 1 || a15 )
  {
    if ( *(_QWORD *)v53 && !*(_DWORD *)(*(_QWORD *)v53 + 32LL) )
      sub_18012CF14(v53[0]);
    if ( (unsigned int)dword_180380190 > 5 && sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
    {
      v40 = v26;
      v60 = &v40;
      v61 = 4LL;
      v41 = v38;
      v62 = &v41;
      v63 = 4LL;
      v42 = a17;
      v64 = &v42;
      v65 = 4LL;
      v43 = a15;
      v66 = &v43;
      v67 = 4LL;
      v44 = v19;
      *(_QWORD *)v68 = &v44;
      v69 = (PEVENT_DATA_DESCRIPTOR)4;
      sub_180018604(v37, (unsigned __int8 *)dword_180343EDE, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v59);
    }
  }
  return v19;
}
