/*
 * XREFs of MultiUserNtGreCleanup
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?MultiUserGreDeleteXLATE@@YAXXZ
 *     ?MultiUserGreHmgOwnAll@@YAXXZ
 *     ?UninitializeReferenceTracker@@YAXXZ
 *     ?UninitializeTypeIsolation@@YAXXZ
 *     ?vDestroyScanLookAsideList@RGNMEMOBJ@@SAXXZ
 *     _guard_dispatch_icall_nop
 *     DrvNotifySessionStateChange
 */

__int64 __fastcall MultiUserNtGreCleanup(Gre::Base *a1)
{
  __int64 v1; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v2; // rcx
  __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  char **v5; // rdi
  char **v6; // rdi
  char **v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 i; // rdi
  char *v11; // rdx
  char *v12; // rdx
  char *v13; // rdx
  char *v14; // rdx
  char *v15; // rdx
  char **v16; // rdi
  void *v17; // rcx
  void **v18; // rdi
  void **v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  char *v22; // rdx
  char *v23; // rdx
  char *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  char *v27; // rdx
  char *v28; // rdx
  char *v29; // rdx
  struct GdiHandleManager *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  char **v33; // rbx
  __int64 v34; // rdi
  unsigned __int64 v36; // [rsp+30h] [rbp+8h] BYREF

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1) )
  {
    v3 = *(_QWORD *)(SGDGetSessionState(v1) + 24);
    if ( *(_BYTE *)v3 )
    {
      *(_DWORD *)(v3 + 3192) = 1;
      MultiUserGreHmgOwnAll();
      if ( qword_1C028C850 && (int)qword_1C028C850() >= 0 && qword_1C028C858 )
      {
        qword_1C028C858();
      }
      if ( *(_QWORD *)(v3 + 8008) )
      {
        GrepCloseCurrentProcess();
      }
      if ( qword_1C028C860 && (int)qword_1C028C860() >= 0 )
      {
        v5 = qword_1C028C868 ? (char **)qword_1C028C868() : 0LL;
        if ( *v5 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v5);
          *v5 = 0LL;
        }
      }
      if ( qword_1C028C870 && (int)qword_1C028C870() >= 0 )
      {
        v6 = qword_1C028C878 ? (char **)qword_1C028C878() : 0LL;
        if ( *v6 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v6);
          *v6 = 0LL;
        }
      }
      if ( qword_1C028C880 && (int)qword_1C028C880() >= 0 )
      {
        v7 = qword_1C028C888 ? (char **)qword_1C028C888() : 0LL;
        if ( *v7 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v7);
          *v7 = 0LL;
        }
      }
      if ( qword_1C028C890 && (int)qword_1C028C890() >= 0 )
      {
        v4 = 0LL;
        v36 = 0LL;
        if ( qword_1C028C898 )
        {
          v8 = qword_1C028C898(&v36);
          v4 = v36;
          v9 = v8;
        }
        else
        {
          v9 = 0LL;
        }
        for ( i = 0LL; i < v4; ++i )
        {
          v11 = *(char **)(v9 + 8 * i);
          if ( v11 )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v11);
            *(_QWORD *)(v9 + 8 * i) = 0LL;
            v4 = v36;
          }
        }
      }
      v12 = *(char **)(v3 + 3000);
      if ( v12 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v12);
        *(_QWORD *)(v3 + 3000) = 0LL;
      }
      if ( qword_1C028C8A0 && (int)qword_1C028C8A0() >= 0 && qword_1C028C8A8 )
      {
        qword_1C028C8A8();
      }
      MultiUserGreDeleteXLATE(v4);
      v13 = *(char **)(v3 + 200);
      if ( v13 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
      }
      v14 = *(char **)(v3 + 192);
      if ( v14 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
      }
      v15 = *(char **)(v3 + 3936);
      if ( v15 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v15);
        *(_QWORD *)(v3 + 3936) = 0LL;
      }
      if ( qword_1C028C8B0 && (int)qword_1C028C8B0() >= 0 )
      {
        v16 = qword_1C028C8B8 ? (char **)qword_1C028C8B8() : 0LL;
        if ( *v16 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v16);
          *v16 = 0LL;
        }
      }
      v17 = *(void **)(*(_QWORD *)(v3 + 6472) + 24LL);
      if ( v17 )
      {
        ZwClose(v17);
      }
      if ( qword_1C028C8C0 && (int)qword_1C028C8C0() >= 0 )
      {
        v18 = qword_1C028C8C8 ? (void **)qword_1C028C8C8() : 0LL;
        v17 = *v18;
        if ( *v18 )
        {
          PDEV::Free((struct PDEV *)v17);
          *v18 = 0LL;
        }
      }
      if ( qword_1C028C8D0 && (int)qword_1C028C8D0() >= 0 )
      {
        v19 = qword_1C028C8D8 ? (void **)qword_1C028C8D8() : 0LL;
        v17 = *v19;
        if ( *v19 )
        {
          PDEV::Free((struct PDEV *)v17);
          *v19 = 0LL;
        }
      }
      MultiUserGreCleanupDrivers((__int64)v17);
      MultiUserDrvCleanupGraphicsDeviceList(v20);
      DrvNotifySessionStateChange(1LL);
      v22 = *(char **)(v3 + 2352);
      if ( v22 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v22);
        *(_QWORD *)(v3 + 2352) = 0LL;
      }
      v23 = *(char **)(v3 + 2368);
      if ( v23 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v23);
        *(_QWORD *)(v3 + 2368) = 0LL;
      }
      v24 = *(char **)(v3 + 2360);
      if ( v24 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v24);
        *(_QWORD *)(v3 + 2360) = 0LL;
      }
      UninitializeTypeIsolation(v21);
      UninitializeReferenceTracker(v25);
      v27 = *(char **)(v3 + 1304);
      if ( v27 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v27);
        *(_QWORD *)(v3 + 1304) = 0LL;
      }
      v28 = *(char **)(v3 + 1312);
      if ( v28 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v28);
        *(_QWORD *)(v3 + 1312) = 0LL;
      }
      if ( qword_1C028C8F0 && (int)qword_1C028C8F0() >= 0 && qword_1C028C8F8 )
      {
        qword_1C028C8F8();
      }
      MultiUserGreCleanupEngResources(v26);
      v29 = *(char **)(v3 + 144);
      if ( v29 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v29);
      }
      v30 = *(struct GdiHandleManager **)(v3 + 8008);
      *(_QWORD *)(v3 + 144) = 0LL;
      if ( v30 )
      {
        GdiHandleManager::Destroy(v30);
        *(_QWORD *)(v3 + 8008) = 0LL;
      }
      v31 = *(void **)(v3 + 1928);
      if ( v31 )
      {
        MmUnmapViewInSessionSpace(v31);
        *(_QWORD *)(v3 + 1928) = 0LL;
      }
      v32 = *(void **)(v3 + 2344);
      if ( v32 )
      {
        ObfDereferenceObject(v32);
        *(_QWORD *)(v3 + 2344) = 0LL;
      }
      RGNMEMOBJ::vDestroyScanLookAsideList((__int64)v32);
      v33 = (char **)(v3 + 1952);
      v34 = 31LL;
      do
      {
        if ( *v33 )
        {
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(v2, *v33);
          *v33 = 0LL;
        }
        ++v33;
        --v34;
      }
      while ( v34 );
      if ( qword_1C028C900 && (int)qword_1C028C900() >= 0 && qword_1C028C908 )
      {
        qword_1C028C908();
      }
      if ( qword_1C028C770 && (int)qword_1C028C770() >= 0 && qword_1C028C778 )
      {
        qword_1C028C778();
      }
      if ( qword_1C028CF18 && (int)qword_1C028CF18() >= 0 && qword_1C028CF20 )
      {
        qword_1C028CF20();
      }
    }
    Gre::Base::FreeSessionGlobalsArea(v2);
  }
  return 1LL;
}
