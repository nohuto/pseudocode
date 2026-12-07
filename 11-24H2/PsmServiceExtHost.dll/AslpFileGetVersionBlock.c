/*
 * XREFs of AslpFileGetVersionBlock
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     memmove_0
 *     memset_0
 *     RtlFileMapFree
 *     RtlFileMapMapView
 */

__int64 __fastcall AslpFileGetVersionBlock(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // ebx
  int v9; // eax
  PVOID v10; // r13
  NTSTATUS v11; // eax
  ULONGLONG v12; // rax
  ULONGLONG v13; // rax
  __int64 v14; // rax
  int v15; // eax
  const wchar_t *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // r8
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v23; // rbx
  PVOID *ResourceBuffer; // [rsp+20h] [rbp-228h]
  PVOID *ResourceBuffera; // [rsp+20h] [rbp-228h]
  ULONG_PTR Size; // [rsp+48h] [rbp-200h] BYREF
  PVOID Src; // [rsp+50h] [rbp-1F8h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-1F0h]
  unsigned __int64 v30; // [rsp+68h] [rbp-1E0h]
  _QWORD *v31; // [rsp+70h] [rbp-1D8h]
  PVOID v32; // [rsp+78h] [rbp-1D0h]
  unsigned __int64 v33; // [rsp+80h] [rbp-1C8h]
  _QWORD *v34; // [rsp+88h] [rbp-1C0h]
  __int64 v35; // [rsp+90h] [rbp-1B8h]
  __int128 v36; // [rsp+98h] [rbp-1B0h] BYREF
  PVOID DllHandle[2]; // [rsp+A8h] [rbp-1A0h]
  __int128 v38; // [rsp+B8h] [rbp-190h]
  PHEAP ProcessHeap; // [rsp+C8h] [rbp-180h]
  _OSVERSIONINFOEXW VersionInfo; // [rsp+E0h] [rbp-168h] BYREF
  unsigned __int64 ResourcePath[3]; // [rsp+200h] [rbp-48h] BYREF

  v31 = a2;
  v34 = a1;
  v35 = a3;
  Src = 0LL;
  v29 = 0LL;
  Size = 0LL;
  v36 = 0LL;
  *(_OWORD *)DllHandle = 0LL;
  v38 = 0LL;
  v6 = *(_QWORD *)(a3 + 64);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *(_WORD *)(v6 + 2) >= 0x34u )
    {
      v7 = v6 + 40;
    }
    *a2 = v7;
    *a1 = *(_QWORD *)(a3 + 64);
    v8 = 0;
    goto LABEL_53;
  }
  v9 = AslFileMappingEnsure(a3);
  v8 = v9;
  if ( v9 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1727LL, (__int64)"AslFileMappingEnsure failed [%x]", v9);
    goto LABEL_53;
  }
  if ( *(_DWORD *)(a3 + 56) != 6 )
  {
    v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
    goto LABEL_53;
  }
  ResourcePath[0] = 16LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  v10 = *(PVOID *)(a3 + 32);
  v32 = v10;
  v30 = *(_QWORD *)(a3 + 40);
  v33 = v30;
  v11 = LdrResSearchResource(v10, ResourcePath, 3u, *(_BYTE *)(a3 + 51) == 0 ? 0x200 : 0, &Src, &Size, 0LL, 0LL);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v17 = v30;
  }
  else
  {
    if ( (unsigned int)(v11 + 1073741687) <= 2 )
    {
      goto LABEL_53;
    }
    if ( v11 != STATUS_INVALID_IMAGE_FORMAT || *(_BYTE *)(a3 + 51) || *(_DWORD *)(a3 + 76) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1852LL,
        (__int64)"LdrResFindResource failed %ls [%x]",
        *(const wchar_t **)a3,
        v11);
      goto LABEL_53;
    }
    memset_0(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 284;
    VersionInfo.dwMajorVersion = 6;
    VersionInfo.dwMinorVersion = 2;
    v12 = VerSetConditionMask(0LL, 2u, 3u);
    v13 = VerSetConditionMask(v12, 1u, 3u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 3u, v13) < 0 )
    {
LABEL_15:
      v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_53;
    }
    v14 = *(_QWORD *)(a3 + 8);
    BYTE8(v38) = 0;
    *(_QWORD *)&v36 = v14;
    v15 = RtlFileMapMapView((__int64)&v36, 1);
    v8 = v15;
    if ( v15 < 0 )
    {
      LODWORD(ResourceBuffer) = v15;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1819LL,
        (__int64)"RtlFileMapMapView failed [%x]",
        ResourceBuffer);
      goto LABEL_53;
    }
    AslLogCallPrintf(
      3LL,
      (__int64)"AslpFileGetVersionBlock",
      1828LL,
      (__int64)"Re-mapped file as image to get version block: %ls",
      *(const wchar_t **)a3);
    v10 = DllHandle[1];
    v8 = LdrResSearchResource(DllHandle[1], ResourcePath, 3u, 0, &Src, &Size, 0LL, 0LL);
    v16 = L"Found";
    if ( v8 < 0 )
    {
      v16 = L"Did not find";
    }
    AslLogCallPrintf(
      2LL,
      (__int64)"AslpFileGetVersionBlock",
      1841LL,
      (__int64)"%ls version block after re-mapping as image [%x]",
      v16,
      v8);
    if ( v8 < 0 )
    {
      LODWORD(ResourceBuffera) = v8;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1844LL,
        (__int64)"LdrResFindResource failed [%x]",
        ResourceBuffera);
      goto LABEL_53;
    }
    v32 = v10;
    v17 = v38;
    v33 = v38;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlock",
      1859LL,
      (__int64)"LdrResFindResource returned null version block with status: [%x]",
      v8);
    goto LABEL_15;
  }
  v18 = (unsigned __int64)Src + Size;
  if ( (char *)Src + Size < Src )
  {
    v18 = -1LL;
    v19 = -1073741675;
  }
  else
  {
    v19 = 0;
  }
  v30 = v18;
  if ( v19 < 0 )
  {
    v20 = "Version block has bad size";
    v21 = 1873LL;
    goto LABEL_51;
  }
  if ( Src < v10 || v18 > (unsigned __int64)v10 + v17 )
  {
    v21 = 1885LL;
    goto LABEL_50;
  }
  if ( !*(_BYTE *)(a3 + 51) && !*((_QWORD *)&v36 + 1) && v18 > (unsigned __int64)v10 + *(_QWORD *)(a3 + 24) )
  {
    v21 = 1903LL;
LABEL_50:
    v20 = "Version block out of range";
LABEL_51:
    v8 = STATUS_RESOURCE_DATA_NOT_FOUND;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", v21, (__int64)v20);
    goto LABEL_53;
  }
  if ( Size < 0x5C || _wcsicmp((const wchar_t *)Src + 3, L"VS_VERSION_INFO") )
  {
    v8 = STATUS_INTERNAL_ERROR;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1914LL, (__int64)"Version block invalid");
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    Heap = (unsigned __int16 *)RtlAllocateHeap(ProcessHeap, 8u, Size);
    v23 = Heap;
    v29 = Heap;
    if ( Heap )
    {
      memmove_0(Heap, Src, Size);
      if ( Size < *v23 )
      {
        *v23 = Size;
      }
      *(_QWORD *)(a3 + 64) = v23;
      v29 = 0LL;
      if ( v23[1] >= 0x34u )
      {
        *v31 = v23 + 20;
      }
      else
      {
        *v31 = 0LL;
      }
      *v34 = *(_QWORD *)(a3 + 64);
      v8 = 0;
    }
    else
    {
      v8 = STATUS_NO_MEMORY;
      AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1925LL, (__int64)"Out of memory");
    }
  }
LABEL_53:
  RtlFileMapFree((__int64)&v36);
  return (unsigned int)v8;
}
