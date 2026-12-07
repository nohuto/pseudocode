/*
 * XREFs of ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 *     ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetUmdFileVersion(union _LARGE_INTEGER *this, union _LARGE_INTEGER *a2)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // r13
  const WCHAR *v7; // r15
  size_t v8; // r12
  size_t v9; // rax
  __int16 v10; // bx
  int FileVersion; // eax
  __int64 v12; // rcx
  size_t v13; // rbx
  unsigned __int16 MaximumLength; // ax
  size_t v15; // rbx
  const WCHAR *v16; // rax
  int v17; // eax
  UNICODE_STRING Destination; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *Src[2]; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+B0h] [rbp+40h] BYREF
  union _LARGE_INTEGER *v21; // [rsp+B8h] [rbp+48h]

  v21 = a2;
  v20 = 0;
  Destination = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 3830LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFileVersion != NULL", 3830LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[90].QuadPart != -1 )
  {
    LODWORD(v3) = 0;
LABEL_5:
    *v21 = this[90];
    goto LABEL_6;
  }
  v5 = 0;
  *(_OWORD *)Src = 0LL;
  do
  {
    if ( (int)ADAPTER_RENDER::GetUMDFileName((ADAPTER_RENDER *)this, v5, (struct _UNICODE_STRING *)Src) >= 0
      && !(unsigned int)IsNullUmdDriver((const struct _UNICODE_STRING *)Src) )
    {
      break;
    }
    ++v5;
  }
  while ( v5 < 6 );
  if ( v5 == 6 )
  {
    LODWORD(v3) = -1073741811;
    goto LABEL_6;
  }
  v6 = WORD1(Src[0]);
  v7 = Src[1];
  v8 = (unsigned __int64)WORD1(Src[0]) >> 1;
  v9 = wcsnlen(Src[1], v8);
  v10 = 2 * v9;
  if ( 2 * v9 >= v6 )
  {
    WdLogSingleEntry1(1LL, 3867LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Size < UmdDriverName.MaximumLength",
      3867LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Destination.MaximumLength = v10 + 12;
  Destination.Buffer = (wchar_t *)operator new[]((unsigned __int16)(v10 + 12), 0x4B677844u, POOL_FLAG_PAGED);
  if ( !Destination.Buffer )
  {
    LODWORD(v3) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
    goto LABEL_35;
  }
  RtlAppendUnicodeToString(&Destination, L"\\??\\");
  RtlAppendUnicodeToString(&Destination, v7);
  FileVersion = DxgkpGetFileVersion(&Destination, this + 90, &v20);
  LODWORD(v3) = FileVersion;
  if ( FileVersion >= 0 )
  {
    goto LABEL_5;
  }
  if ( FileVersion == v20 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = 3898LL;
    v13 = 2 * wcsnlen(v7, v8);
    if ( v13 >= v6 )
    {
      WdLogSingleEntry1(1LL, 3904LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Size < UmdDriverName.MaximumLength",
        3904LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    MaximumLength = v13 + 56;
    Destination.Length = 0;
    Destination.MaximumLength = v13 + 56;
    if ( Destination.Buffer )
    {
      operator delete(Destination.Buffer);
      MaximumLength = Destination.MaximumLength;
      Destination.Buffer = 0LL;
    }
    Destination.Buffer = (wchar_t *)operator new[](MaximumLength, 0x4B677844u, POOL_FLAG_PAGED);
    if ( Destination.Buffer )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Systemroot\\System32\\");
      RtlAppendUnicodeToString(&Destination, v7);
      v15 = v13 >> 1;
      if ( v15 )
      {
        v16 = &v7[v15 - 1];
        while ( *v16 != 46 )
        {
          --v16;
          if ( !--v15 )
          {
            goto LABEL_36;
          }
        }
      }
      else
      {
LABEL_36:
        RtlAppendUnicodeToString(&Destination, L".DLL");
      }
      v17 = DxgkpGetFileVersion(&Destination, this + 90, 0LL);
      v3 = v17;
      if ( v17 >= 0 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry2(2LL, this[2].QuadPart, v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open the user mode driver DLL on adapter %I64d (ntStatus = %I64d).",
        this[2].QuadPart,
        v3,
        0LL,
        0LL,
        0LL);
      goto LABEL_6;
    }
    LODWORD(v3) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
LABEL_35:
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for the user mode driver name string on adapter 0x%I64x.",
      this[2].QuadPart,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_6:
  if ( Destination.Buffer )
  {
    operator delete(Destination.Buffer);
  }
  return (unsigned int)v3;
}
