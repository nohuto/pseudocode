/*
 * XREFs of AslpFileGetVersionBlock
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     _wcsicmp
 *     AslAlloc
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     LdrResSearchResource
 *     memmove
 *     memset
 *     RtlFileMapFree
 *     RtlFileMapMapView
 *     RtlVerifyVersionInfo
 *     VerSetConditionMask
 */

__int64 __fastcall AslpFileGetVersionBlock(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  NTSTATUS v8; // ebx
  PVOID v9; // r13
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rax
  _WORD *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r8
  ULONGLONG v19; // rax
  ULONGLONG v20; // rax
  __int64 v21; // rax
  int v22; // eax
  const wchar_t *v23; // rax
  const char *v24; // r9
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v28; // rdx
  PVOID *ResourceBuffer; // [rsp+20h] [rbp-1F8h]
  PVOID *ResourceBuffera; // [rsp+20h] [rbp-1F8h]
  PVOID Src; // [rsp+48h] [rbp-1D0h] BYREF
  _WORD *v32; // [rsp+50h] [rbp-1C8h]
  __int64 v33; // [rsp+58h] [rbp-1C0h]
  unsigned __int64 ResourcePath[3]; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-1A0h] BYREF
  PVOID DllHandle[2]; // [rsp+88h] [rbp-190h]
  __int128 v37; // [rsp+98h] [rbp-180h]
  __int64 v38; // [rsp+A8h] [rbp-170h]
  _OSVERSIONINFOEXW VersionInfo; // [rsp+C0h] [rbp-158h] BYREF
  ULONG_PTR Size; // [rsp+238h] [rbp+20h] BYREF

  Src = 0LL;
  v32 = 0LL;
  Size = 0LL;
  v35 = 0LL;
  *(_OWORD *)DllHandle = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v6 = *(_QWORD *)(a3 + 72);
  if ( v6 )
  {
    v26 = *(_WORD *)(v6 + 2);
    v27 = v6 + 40;
    v28 = 0LL;
    if ( v26 >= 0x34u )
    {
      v28 = v27;
    }
    *a2 = v28;
    *a1 = *(_QWORD *)(a3 + 72);
    v8 = 0;
    goto LABEL_48;
  }
  v7 = AslFileMappingEnsure(a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1391LL, (__int64)"AslFileMappingEnsure failed [%x]", v7);
    goto LABEL_48;
  }
  if ( *(_DWORD *)(a3 + 64) != 6 )
  {
    v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
    goto LABEL_48;
  }
  ResourcePath[0] = 16LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  v9 = *(PVOID *)(a3 + 32);
  v33 = *(_QWORD *)(a3 + 40);
  v10 = LdrResSearchResource(v9, ResourcePath, 3u, *(_BYTE *)(a3 + 59) == 0 ? 0x200 : 0, &Src, &Size, 0LL, 0LL);
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)(v10 + 1073741687) <= 2 )
    {
      goto LABEL_48;
    }
    if ( v10 != STATUS_INVALID_IMAGE_FORMAT || *(_BYTE *)(a3 + 59) || *(_DWORD *)(a3 + 84) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1516LL,
        (__int64)"LdrResFindResource failed %ls [%x]",
        *(const wchar_t **)a3,
        v10);
      goto LABEL_48;
    }
    memset(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 284;
    VersionInfo.dwMajorVersion = 6;
    VersionInfo.dwMinorVersion = 2;
    v19 = VerSetConditionMask(0LL, 2u, 3u);
    v20 = VerSetConditionMask(v19, 1u, 3u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 3u, v20) < 0 )
    {
LABEL_32:
      v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_48;
    }
    v21 = *(_QWORD *)(a3 + 8);
    LOBYTE(v38) = 0;
    *(_QWORD *)&v35 = v21;
    v22 = RtlFileMapMapView((__int64)&v35, 1);
    v8 = v22;
    if ( v22 < 0 )
    {
      LODWORD(ResourceBuffer) = v22;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1483LL,
        (__int64)"RtlFileMapMapView failed [%x]",
        ResourceBuffer);
      goto LABEL_48;
    }
    AslLogCallPrintf(
      3LL,
      (__int64)"AslpFileGetVersionBlock",
      1492LL,
      (__int64)"Re-mapped file as image to get version block: %ls",
      *(const wchar_t **)a3);
    v9 = DllHandle[1];
    v8 = LdrResSearchResource(DllHandle[1], ResourcePath, 3u, 0, &Src, &Size, 0LL, 0LL);
    v23 = L"Found";
    if ( v8 < 0 )
    {
      v23 = L"Did not find";
    }
    AslLogCallPrintf(
      2LL,
      (__int64)"AslpFileGetVersionBlock",
      1505LL,
      (__int64)"%ls version block after re-mapping as image [%x]",
      v23,
      v8);
    if ( v8 < 0 )
    {
      LODWORD(ResourceBuffera) = v8;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1508LL,
        (__int64)"LdrResFindResource failed [%x]",
        ResourceBuffera);
      goto LABEL_48;
    }
    v11 = v37;
  }
  else
  {
    v11 = v33;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlock",
      1523LL,
      (__int64)"LdrResFindResource returned null version block with status: [%x]",
      v8);
    goto LABEL_32;
  }
  v12 = (unsigned __int64)Src + Size;
  if ( (char *)Src + Size < Src )
  {
    v12 = -1LL;
    v13 = -1073741675;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 < 0 )
  {
    v24 = "Version block has bad size";
    v18 = 1537LL;
    goto LABEL_46;
  }
  if ( Src < v9 || v12 > (unsigned __int64)v9 + v11 )
  {
    v18 = 1549LL;
    goto LABEL_45;
  }
  if ( !*(_BYTE *)(a3 + 59) && !*((_QWORD *)&v35 + 1) && v12 > (unsigned __int64)v9 + *(_QWORD *)(a3 + 24) )
  {
    v18 = 1567LL;
LABEL_45:
    v24 = "Version block out of range";
LABEL_46:
    v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", v18, (__int64)v24);
    goto LABEL_48;
  }
  if ( Size < 0x26 || wcsicmp((const wchar_t *)Src + 3, L"VS_VERSION_INFO") )
  {
    v8 = STATUS_INTERNAL_ERROR;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1578LL, (__int64)"Version block invalid");
  }
  else
  {
    v15 = AslAlloc(v14, Size);
    v16 = v15;
    v32 = v15;
    if ( v15 )
    {
      memmove(v15, Src, Size);
      if ( Size < (unsigned __int16)*v16 )
      {
        *v16 = Size;
      }
      *(_QWORD *)(a3 + 72) = v16;
      v32 = 0LL;
      v17 = *(_QWORD *)(a3 + 72);
      if ( *(_WORD *)(v17 + 2) < 0x34u )
      {
        *a2 = 0LL;
      }
      else
      {
        *a2 = v17 + 40;
      }
      *a1 = v17;
      v8 = 0;
    }
    else
    {
      v8 = STATUS_NO_MEMORY;
      AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1589LL, (__int64)"Out of memory");
    }
  }
LABEL_48:
  RtlFileMapFree((__int64)&v35);
  return (unsigned int)v8;
}
