/*
 * XREFs of ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x180407508
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1803C3A10 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMountPoint::_AddMountPointForFolder(struct CMtPtLocal *p)
{
  unsigned int v2; // ebx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  HDPA v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rax

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)();
  CCritSecDelayInitBase::Enter(v3);
  if ( !*(_QWORD *)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 240)
    && !*(_DWORD *)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 1124) )
  {
    v5 = ((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)();
    v6 = DPA_Create(4);
    *(_QWORD *)(v5 + 240) = v6;
    v4 = (unsigned int)-(v6 != 0LL);
    v2 = v6 == 0LL ? 0x8007000E : 0;
  }
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 240) )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    if ( DPA_InsertPtr(*(HDPA *)(v8 + 240), 0x7FFFFFFF, p) == -1 )
    {
      v2 = -2147024882;
    }
    else
    {
      v2 = 0;
      _InterlockedIncrement((volatile signed __int32 *)p + 12);
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection(v9);
  return v2;
}
