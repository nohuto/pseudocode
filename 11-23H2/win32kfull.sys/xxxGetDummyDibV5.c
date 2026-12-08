/*
 * XREFs of ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUtagBITMAPINFOHEADER@@K@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     _ConvertMemHandle
 *     Feature_2473306425__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

__int64 __fastcall xxxGetDummyDibV5(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  __int64 v2; // rdi
  struct tagCLIP *ClipFormat; // rax
  void *ClipboardData; // rax
  __int64 v7; // rax
  struct tagBITMAPINFOHEADER *v8; // rbx
  struct tagCLIP *v9; // rax
  HBRUSH v10; // rbx
  void *v11; // rdx
  unsigned int v13; // edi
  __int64 v14; // r8
  struct tagCLIP *v15; // rax
  struct tagCLIP *v16; // rbx
  __int64 v17; // rax

  v2 = 0LL;
  ClipFormat = FindClipFormat(a1, 8u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      ClipboardData = xxxGetClipboardData(a1, 8u, a2);
      if ( ClipboardData )
      {
        v7 = HMValidateHandleNoRip((__int64)ClipboardData, 6);
        if ( v7 )
        {
          v8 = (struct tagBITMAPINFOHEADER *)DIBtoDIBV5((struct tagBITMAPINFOHEADER *)(v7 + 20), *(_DWORD *)(v7 + 16));
          if ( v8 )
          {
            goto LABEL_13;
          }
        }
      }
    }
  }
  v9 = FindClipFormat(a1, 2u, 1);
  if ( v9 )
  {
    if ( *((_QWORD *)v9 + 1) != 2LL )
    {
      v10 = (HBRUSH)xxxGetClipboardData(a1, 2u, a2);
      if ( v10 )
      {
        v11 = 0LL;
        if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 )
        {
          v11 = xxxGetClipboardData(a1, 9u, a2);
          if ( !v11 )
          {
            return 0LL;
          }
        }
        v8 = xxxBMPtoDIBV5(v10, (__int64)v11);
        if ( v8 )
        {
LABEL_13:
          v13 = SizeOfDib(v8);
          if ( (unsigned int)Feature_2473306425__private_IsEnabledDeviceUsage() && !v13 )
          {
            Win32FreePool(v8);
            return 0LL;
          }
          v2 = ConvertMemHandle(v8, v13, v14);
          Win32FreePool(v8);
          if ( v2 )
          {
            v15 = FindClipFormat(a1, 0x11u, 1);
            v16 = v15;
            if ( v15 )
            {
              UT_FreeCBFormat(v15);
              *((_QWORD *)v16 + 1) = v2;
              *(_DWORD *)a2 = 17;
            }
            else
            {
              v17 = HMValidateHandleNoRip(v2, 6);
              if ( v17 )
              {
                HMUnlockDestroyObject(v17);
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v2;
}
