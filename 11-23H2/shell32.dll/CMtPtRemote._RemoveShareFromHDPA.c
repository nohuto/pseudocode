/*
 * XREFs of ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z
 * Callers:
 *     ??1CShare@@AEAA@XZ
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CMtPtRemote::_RemoveShareFromHDPA(const struct CShare *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  int *v3; // rdx
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rax
  const struct CShare *Ptr; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 7);
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 232);
  if ( v3 )
  {
    v4 = *v3;
    v5 = 0;
    if ( *v3 > 0 )
    {
      while ( 1 )
      {
        v6 = Global_WindowsStorage_Untyped_MountPoint();
        Ptr = (const struct CShare *)DPA_GetPtr(*(HDPA *)(v6 + 232), v5);
        if ( Ptr )
        {
          if ( Ptr == a1 )
          {
            break;
          }
        }
        if ( ++v5 >= v4 )
        {
          goto LABEL_8;
        }
      }
      v8 = Global_WindowsStorage_Untyped_MountPoint();
      DPA_DeletePtr(*(HDPA *)(v8 + 232), v5);
    }
  }
LABEL_8:
  v9 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
  return 0LL;
}
