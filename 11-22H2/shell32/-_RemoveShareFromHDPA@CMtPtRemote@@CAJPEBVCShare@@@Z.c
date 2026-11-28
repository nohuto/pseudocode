/*
 * XREFs of ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1805B2CA8
 * Callers:
 *     ??1CShare@@AEAA@XZ @ 0x1805B1740 (--1CShare@@AEAA@XZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 */

__int64 __fastcall CMtPtRemote::_RemoveShareFromHDPA(const struct CShare *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  const struct CShare *Ptr; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
  {
    v6 = *v4;
    v7 = 0;
    if ( *v4 > 0 )
    {
      while ( 1 )
      {
        v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
        Ptr = (const struct CShare *)DPA_GetPtr(*(HDPA *)(v8 + 232), v7);
        if ( Ptr )
        {
          if ( Ptr == a1 )
            break;
        }
        if ( ++v7 >= v6 )
          goto LABEL_8;
      }
      v10 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DPA_DeletePtr(*(HDPA *)(v10 + 232), v7);
    }
  }
LABEL_8:
  v11 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return 0LL;
}
