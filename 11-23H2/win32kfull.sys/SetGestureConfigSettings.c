/*
 * XREFs of SetGestureConfigSettings
 * Callers:
 *     NtUserSetGestureConfig
 * Callees:
 *     ?_StoreGestureConfig@@YAHPEAUtagWND@@IPEAUtagGESTURECONFIG@@@Z
 *     ?FreeWindowGCList@@YAXPEAPEAUtagGESTURECONFIGLIST@@@Z
 *     ?GetGCData@@YAPEAUtagVWPLGESTUREDATA@@PEAUtagWND@@@Z
 *     ?SortGestureConfigArray@@YAHPEAUtagGESTURECONFIG@@H@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     FreeWindowGCData
 *     UserSetLastError
 */

__int64 __fastcall SetGestureConfigSettings(
        struct tagWND *a1,
        __int64 a2,
        unsigned int a3,
        struct tagGESTURECONFIG *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _BYTE *v9; // rax
  __int64 v10; // rdx
  struct tagVWPLGESTUREDATA *GCData; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  DWORD dwWant; // ecx
  _BYTE *v15; // rcx
  void *v16; // rbx
  int v18; // ecx

  if ( !(unsigned int)SortGestureConfigArray(a4, a3) )
  {
    goto LABEL_16;
  }
  if ( !GetGCData(a1) )
  {
    v7 = Win32AllocPoolWithQuotaZInit(24LL, 1684501333LL);
    v8 = (_QWORD *)v7;
    if ( !v7
      || (*(_DWORD *)(v7 + 12) = 0,
          *(_DWORD *)(v7 + 8) = 0,
          v9 = (_BYTE *)Win32AllocPoolWithQuotaZInit(1LL, 1835168597LL),
          (*v8 = v9) == 0LL) )
    {
      v18 = 14;
      goto LABEL_18;
    }
    *v9 = 0;
    v8[2] = 0LL;
    VWPLAddBase((struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 888LL), (__int64)v8, a1, 5u);
  }
  GCData = GetGCData(a1);
  if ( a4->dwID )
  {
    return _StoreGestureConfig(a1, a3, a4);
  }
  if ( !a4->dwWant && !a4->dwBlock )
  {
    FreeWindowGCData(a1, v10, v12, v13);
  }
  dwWant = a4->dwWant;
  if ( (dwWant | a4->dwBlock) != 1 || dwWant == a4->dwBlock )
  {
LABEL_16:
    v18 = 87;
LABEL_18:
    UserSetLastError(v18);
    return 0LL;
  }
  *((_DWORD *)GCData + 2) = dwWant;
  v15 = *(_BYTE **)GCData;
  *((_DWORD *)GCData + 3) = a4->dwBlock;
  *v15 = 0;
  v16 = (void *)*((_QWORD *)GCData + 2);
  if ( v16 )
  {
    FreeWindowGCList(*((struct tagGESTURECONFIGLIST ***)GCData + 2));
    Win32FreePool(v16);
    *((_QWORD *)GCData + 2) = 0LL;
  }
  return 1LL;
}
