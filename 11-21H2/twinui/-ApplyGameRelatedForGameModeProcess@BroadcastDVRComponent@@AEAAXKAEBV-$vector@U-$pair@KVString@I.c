/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x1801785B0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x180178720 (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  bool v7; // bl
  void *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rdi
  const wchar_t *v13; // rbx
  const wchar_t *StringRawBuffer; // rax
  void *v15; // rcx
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+40h] [rbp-10h]
  unsigned int v18; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h]

  pv = 0LL;
  v5 = *(__int64 **)(a1 + 256);
  v6 = *v5;
  v16 = 0LL;
  v17 = 1;
  v7 = (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *, void **))(v6 + 96))(v5, a2, &v18, &v16) < 0;
  if ( v17 )
  {
    v8 = pv;
    pv = v16;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( !v7 )
  {
    v9 = 0;
    if ( (__int64)(a3[1] - *a3) >> 4 )
    {
      v10 = 0LL;
      do
      {
        v11 = 0;
        if ( v18 )
        {
          v12 = 2 * v10;
          while ( 1 )
          {
            v13 = (const wchar_t *)((char *)pv + 62 * v11);
            StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(*a3 + 8 * v12 + 8), 0LL);
            if ( !_wcsicmp(StringRawBuffer, v13 + 1) )
              break;
            if ( ++v11 >= v18 )
              goto LABEL_13;
          }
          BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
            (BroadcastDVRComponent *)(62LL * v11),
            *(_DWORD *)(*a3 + 8 * v12),
            *((_WORD *)pv + 31 * v11),
            a2);
        }
LABEL_13:
        v10 = ++v9;
      }
      while ( v9 < (unsigned __int64)((__int64)(a3[1] - *a3) >> 4) );
    }
  }
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
}
