/*
 * XREFs of vUnmapRemoteFonts
 * Callers:
 *     FreeFileView
 *     GreAddFontMemResourceEx
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ?MmUnmapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAX_K@Z
 *     Feature_2052566331__private_IsEnabledDeviceUsage
 */

void __fastcall vUnmapRemoteFonts(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 100);
    if ( !v1 || (v3 = v1 - 1, (*(_DWORD *)(a1 + 100) = v3) == 0) )
    {
      if ( (unsigned int)Feature_2052566331__private_IsEnabledDeviceUsage() )
      {
        v4 = *(void **)(a1 + 120);
        if ( v4 )
        {
          *(_QWORD *)(a1 + 120) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) <= 1 )
          {
            Win32FreePool(v4);
          }
          else
          {
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
      }
      if ( *(_QWORD *)(a1 + 32) )
      {
        v5 = *(_QWORD *)(a1 + 104);
        if ( v5 )
        {
          UmfdHostLifeTimeManager::MmUnmapViewOfSection(v5, *(_QWORD *)(a1 + 72));
          *(_QWORD *)(a1 + 104) = 0LL;
        }
        ObfDereferenceObject(*(PVOID *)(a1 + 32));
        v6 = *(void **)(a1 + 48);
        *(_QWORD *)(a1 + 32) = 0LL;
        if ( v6 )
        {
          ZwClose(v6);
          *(_QWORD *)(a1 + 48) = 0LL;
        }
      }
    }
  }
}
