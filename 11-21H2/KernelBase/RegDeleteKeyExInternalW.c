/*
 * XREFs of RegDeleteKeyExInternalW @ 0x18006B3D0
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     RegDeleteKeyExW @ 0x18006B0A0 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800FEAD8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     RegDeleteKeyExInternalA @ 0x180115280 (RegDeleteKeyExInternalA.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18012CCD0 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C4A58 (BaseRegDeleteKeyExInternal.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v8; // ebx
  int inited; // eax
  __int64 v10; // rcx
  ULONG v11; // eax
  unsigned __int64 v12; // rdi
  char v13; // si
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  HKEY v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+10h] BYREF

  v20 = a1;
  v18 = 0LL;
  v17 = 0LL;
  if ( a2 && !a4 )
  {
    if ( a1 == HKEY_PERFORMANCE_DATA )
      return 6LL;
    v8 = MapPredefinedHandleInternal(a1, &v20, (HKEY *)&v18, (PVOID *)&v17);
    if ( v8 )
      goto LABEL_19;
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v12 = (unsigned __int64)v20;
      v13 = 1;
      if ( ((unsigned __int8)v20 & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        {
          v21 = 0;
          v15 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14) || (unsigned int)BaseRegGetVersion(v15, &v21) || v21 != 6 )
            v13 = 0;
          v16 = a3 & 0xFFFFFCFF;
          if ( v13 )
            v16 = a3;
          v8 = BaseRegDeleteKeyEx(v15, &DestinationString, v16, 0LL);
        }
        goto LABEL_19;
      }
      v11 = BaseRegDeleteKeyExInternal(v20, &DestinationString, a3, 0LL, a5);
    }
    else
    {
      v11 = RtlNtStatusToDosError(inited);
    }
    v8 = v11;
LABEL_19:
    CLOSE_LOCAL_HANDLE_INTERNAL(v18, v17);
    return v8;
  }
  return 87LL;
}
