/*
 * XREFs of ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     CreateDIBPalette
 *     Feature_4063206713__private_IsEnabledDeviceUsage
 *     HMValidateHandle
 *     UIntAdd
 *     UIntMult
 *     xxxGetClipboardData
 */

_WORD *__fastcall xxxGetDummyPalette(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  unsigned int v2; // ebx
  struct tagCLIP *ClipFormat; // rax
  struct tagCLIP *v6; // rax
  __int64 ClipboardData; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int *v10; // rdi
  struct tagCLIP *v11; // rsi
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  UINT v14; // ebx
  UINT v15; // r11d
  UINT v16; // r10d
  _WORD *DIBPalette; // rbx
  UINT puResult; // [rsp+40h] [rbp+18h] BYREF
  UINT v20; // [rsp+48h] [rbp+20h] BYREF

  v2 = 17;
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) == 2LL )
    {
      v2 = 8;
      v6 = FindClipFormat(a1, 8u, 1);
      if ( !v6 || *((_QWORD *)v6 + 1) == 2LL )
      {
        return 0LL;
      }
    }
  }
  ClipboardData = xxxGetClipboardData(a1, v2, a2);
  if ( !ClipboardData )
  {
    return 0LL;
  }
  v8 = HMValidateHandle(ClipboardData, 6u);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  v10 = (unsigned int *)(v8 + 20);
  v11 = FindClipFormat(a1, 9u, 1);
  if ( !v11 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_4063206713__private_IsEnabledDeviceUsage() )
  {
    v14 = v10[8];
    goto LABEL_20;
  }
  v12 = *(_DWORD *)(v9 + 16);
  if ( v12 < 4 )
  {
    return 0LL;
  }
  v13 = *v10;
  if ( *v10 == 12 )
  {
    v14 = 0;
    goto LABEL_20;
  }
  if ( v13 < 0x28 )
  {
    return 0LL;
  }
  if ( v12 < 0x28 )
  {
    return 0LL;
  }
  if ( v12 < v13 )
  {
    return 0LL;
  }
  v14 = v10[8];
  puResult = 0;
  v20 = 0;
  if ( UIntMult(v14, 4u, &puResult) < 0 || UIntAdd(v15, puResult, &v20) < 0 || v16 < v20 )
  {
    return 0LL;
  }
LABEL_20:
  DIBPalette = CreateDIBPalette((unsigned __int16 *)v10, v14);
  if ( DIBPalette )
  {
    UT_FreeCBFormat(v11);
    *((_QWORD *)v11 + 1) = DIBPalette;
    GreSetPaletteOwner((__int64)DIBPalette, 0LL);
  }
  return DIBPalette;
}
