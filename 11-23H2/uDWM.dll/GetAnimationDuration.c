/*
 * XREFs of ?GetAnimationDuration@@YAJHHPEAK@Z
 * Callers:
 *     ?_OnBeginAnimationClock@CAnimationScheduler@@AEAAJPEAVCStoryboard@@PEBU_GUID@@PEAU3@@Z
 *     ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 * Callees:
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetAnimationDuration(unsigned int a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v6; // edx
  __int64 Theme; // r14
  int ThemeAnimationProperty; // ebx
  unsigned int v9; // edi
  unsigned int v10; // esi
  __int64 v11; // rbp
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  _BYTE v15[72]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+20h] BYREF

  *a3 = 0;
  Theme = CDesktopManager::GetTheme(3);
  if ( Theme )
  {
    v17 = 0;
    LODWORD(v13) = 4;
    ThemeAnimationProperty = GetThemeAnimationProperty(Theme, a1, v6, 1LL, (__int64)&v17, v13, (__int64)v15);
    if ( ThemeAnimationProperty >= 0 )
    {
      v9 = 0;
      v10 = 0;
      if ( v17 )
      {
        while ( ThemeAnimationProperty >= 0 )
        {
          v16 = 0;
          LODWORD(v14) = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(Theme, a1, a2, v10, 0LL, v14, (__int64)&v16);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                    WPF::g_pProcessHeap,
                    v16);
            if ( v11 )
            {
              LODWORD(v14) = v16;
              ThemeAnimationProperty = GetThemeAnimationTransform(Theme, a1, a2, v10, v11, v14, (__int64)&v16);
              if ( ThemeAnimationProperty >= 0 )
              {
                if ( v10 )
                {
                  if ( v9 <= *(_DWORD *)(v11 + 8) + *(_DWORD *)(v11 + 12) )
                  {
                    v9 = *(_DWORD *)(v11 + 8) + *(_DWORD *)(v11 + 12);
                  }
                }
                else
                {
                  v9 = *(_DWORD *)(v11 + 8) + *(_DWORD *)(v11 + 12);
                }
              }
              (*(void (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
                WPF::g_pProcessHeap,
                v11);
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
          }
          if ( ++v10 >= v17 )
          {
            if ( ThemeAnimationProperty < 0 )
            {
              return (unsigned int)ThemeAnimationProperty;
            }
            goto LABEL_13;
          }
        }
      }
      else
      {
LABEL_13:
        *a3 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ThemeAnimationProperty;
}
