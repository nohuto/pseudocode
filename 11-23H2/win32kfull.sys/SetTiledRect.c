/*
 * XREFs of SetTiledRect
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     Feature_4190005560__private_IsEnabledDeviceUsage
 *     GetDpiCacheSlot
 *     GetDpiForSystem
 *     InternalGetRealClientRect
 */

__int64 __fastcall SetTiledRect(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  const struct tagWND *v6; // r10
  __int64 v7; // rax
  UINT DpiForSystem; // esi
  int DpiCacheSlot; // ebx
  __int64 v10; // rbx
  int v11; // edi
  UINT v12; // esi
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // r14d
  UINT v17; // esi
  int v18; // ebx
  __int64 v19; // rbx
  int v20; // edi
  UINT v21; // esi
  int v22; // ebx
  __int64 v23; // rbx
  int v24; // eax
  int v25; // r11d
  int v26; // r9d
  int v27; // r10d
  int v28; // r8d
  int v29; // ecx
  int v30; // r8d
  int v31; // ecx
  __int64 result; // rax
  __int128 v33; // [rsp+30h] [rbp-28h] BYREF

  v33 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 8);
    if ( v7 )
    {
      v6 = *(const struct tagWND **)(v7 + 24);
    }
  }
  InternalGetRealClientRect(v6, (__int64)&v33, 2, a3, 0);
  ++*(_WORD *)(a3 + 74);
  DpiForSystem = GetDpiForSystem();
  DpiCacheSlot = GetDpiCacheSlot(DpiForSystem);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && DpiCacheSlot == -1 )
  {
    DpiCacheSlot = 1;
  }
  v10 = 120LL * DpiCacheSlot;
  v11 = *(_DWORD *)(v10 + gpsi + 2340);
  if ( v11 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(DpiForSystem);
    v11 = *(_DWORD *)(v10 + gpsi + 2340);
    if ( v11 == -1 )
    {
      v11 = 0;
    }
  }
  v12 = GetDpiForSystem();
  v13 = GetDpiCacheSlot(v12);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v13 == -1 )
  {
    v13 = 1;
  }
  v14 = 120LL * v13;
  v15 = *(_DWORD *)(v14 + gpsi + 2332);
  if ( v15 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v12);
    v15 = *(_DWORD *)(v14 + gpsi + 2332);
    if ( v15 == -1 )
    {
      v15 = 0;
    }
  }
  v16 = v15 + v11;
  v17 = GetDpiForSystem();
  v18 = GetDpiCacheSlot(v17);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v18 == -1 )
  {
    v18 = 1;
  }
  v19 = 120LL * v18;
  v20 = *(_DWORD *)(v19 + gpsi + 2344);
  if ( v20 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v17);
    v20 = *(_DWORD *)(v19 + gpsi + 2344);
    if ( v20 == -1 )
    {
      v20 = 0;
    }
  }
  v21 = GetDpiForSystem();
  v22 = GetDpiCacheSlot(v21);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v22 == -1 )
  {
    v22 = 1;
  }
  v23 = 120LL * v22;
  v24 = *(_DWORD *)(v23 + gpsi + 2336);
  if ( v24 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v21);
    v24 = *(_DWORD *)(v23 + gpsi + 2336);
    if ( v24 == -1 )
    {
      v24 = 0;
    }
  }
  v25 = DWORD2(v33) - v33;
  v26 = HIDWORD(v33);
  v27 = DWORD1(v33);
  v28 = v16 * *(__int16 *)(a3 + 74);
  v29 = (v24 + v20) * *(__int16 *)(a3 + 74);
  if ( v28 > (DWORD2(v33) - (int)v33) / 4 || v29 > (HIDWORD(v33) - DWORD1(v33)) / 4 )
  {
    *(_WORD *)(a3 + 74) = 0;
    v28 = v16;
    v29 = v24 + v20;
  }
  v30 = v33 + v28;
  *a2 = v30;
  a2[2] = v30 + (v25 + 2 * (v25 + 1)) / 4;
  v31 = v27 + v29;
  a2[1] = v31;
  result = (unsigned int)(v31 + (v26 - v27 + 2 * (v26 - v27 + 1)) / 4);
  a2[3] = result;
  return result;
}
