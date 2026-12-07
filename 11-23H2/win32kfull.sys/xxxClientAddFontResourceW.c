/*
 * XREFs of xxxClientAddFontResourceW
 * Callers:
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     xxxAddFontResourceW
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall xxxClientAddFontResourceW(char **a1, int a2, __int64 a3)
{
  unsigned __int8 *v6; // rdi
  __int64 v7; // rdx
  int v8; // ebx
  __int64 *v9; // rcx
  __int64 v10; // rbx
  _BYTE v12[4]; // [rsp+30h] [rbp-2E8h] BYREF
  int v13; // [rsp+34h] [rbp-2E4h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-2E0h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-2D8h] BYREF
  __int128 v16; // [rsp+48h] [rbp-2D0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-2C0h]
  __int64 v18; // [rsp+60h] [rbp-2B8h]
  unsigned __int8 v19[144]; // [rsp+70h] [rbp-2A8h] BYREF
  unsigned __int8 v20[512]; // [rsp+100h] [rbp-218h] BYREF

  memset_0(v19, 0, 0x88uLL);
  v15 = 0LL;
  v13 = 0;
  v6 = AllocCallbackMessage(136, 1u, *((unsigned __int16 *)a1 + 1), v20, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v16 = 0LL;
  v17 = 0LL;
  if ( v6 != v19 && v6 != v20 )
  {
    PushW32ThreadLock((__int64)v6, &v16, (__int64)Win32FreePool);
  }
  *((_WORD *)v6 + 20) = *(_WORD *)a1;
  *((_WORD *)v6 + 21) = *((_WORD *)a1 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v6,
              a1[1],
              (unsigned int)*(unsigned __int16 *)a1 + 2,
              (void **)v6 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v6 + 14) = a2;
  if ( a3 && *(_DWORD *)(a3 + 4) )
  {
    *(_OWORD *)(v6 + 60) = *(_OWORD *)a3;
    *(_OWORD *)(v6 + 76) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v6 + 92) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(v6 + 108) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(v6 + 124) = *(_QWORD *)(a3 + 64);
  }
  else
  {
    *((_DWORD *)v6 + 16) = 0;
  }
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v12, v7);
  EtwTraceBeginCallback(83LL);
  *((_QWORD *)v6 + 2) = 0LL;
  v8 = KeUserModeCallback(83LL, (__int64)v6, *(unsigned int *)v6, (__int64)&v15, (__int64)&v13);
  EtwTraceEndCallback(83LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v12);
  if ( v8 >= 0 && v13 == 24 )
  {
    v9 = (__int64 *)v15;
    if ( v15 + 8 < v15 || v15 + 8 > MmUserProbeAddress )
    {
      v9 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *v9;
    v18 = *v9;
  }
  else
  {
LABEL_18:
    LODWORD(v10) = 0;
  }
  if ( v6 != v19 && v6 != v20 )
  {
    if ( *((_QWORD *)v6 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v6 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v16);
  }
  return (unsigned int)v10;
}
