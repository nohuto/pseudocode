/*
 * XREFs of LdrpLoadPatchedNtdll
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     LdrpLoadCustomNtdll
 *     LdrpQueryCurrentPatch
 *     NpUnmapViewOfSection
 *     RtlImageNtHeaderEx
 *     ZwManageHotPatch
 */

__int64 __fastcall LdrpLoadPatchedNtdll(PVOID BaseOfImage, __int64 a2)
{
  __int64 *v4; // rdi
  unsigned int TimeDateStamp; // edx
  unsigned int CheckSum; // ecx
  int CurrentPatch; // ebx
  __int64 v8; // rax
  _DWORD HotPatchInformation[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  PVOID v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  ULONG ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp+18h] BYREF

  RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &OutHeaders);
  v4 = (__int64 *)(a2 + 536);
  TimeDateStamp = OutHeaders->FileHeader.TimeDateStamp;
  CheckSum = OutHeaders->OptionalHeader.CheckSum;
  *(_QWORD *)(a2 + 8) = a2 + 16;
  *(_DWORD *)a2 = 34078720;
  *(_QWORD *)(a2 + 536) = 0LL;
  CurrentPatch = LdrpQueryCurrentPatch(CheckSum, TimeDateStamp, (UNICODE_STRING *)a2);
  if ( CurrentPatch < 0 )
  {
    goto LABEL_10;
  }
  if ( *(_WORD *)a2 )
  {
    CurrentPatch = LdrpLoadCustomNtdll((__int128 *)a2, (char **)(a2 + 536));
    if ( CurrentPatch < 0
      || (v8 = *v4,
          v11 = -1LL,
          HotPatchInformation[0] = 1,
          v12 = BaseOfImage,
          HotPatchInformation[1] = 3,
          v13 = v8,
          CurrentPatch = ZwManageHotPatch(ManageHotPatchApplyImagePatch, HotPatchInformation, 0x20u, &ReturnLength),
          CurrentPatch < 0) )
    {
LABEL_10:
      if ( *v4 )
      {
        NpUnmapViewOfSection(-1LL);
        *v4 = 0LL;
      }
    }
  }
  return (unsigned int)CurrentPatch;
}
