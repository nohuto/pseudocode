/*
 * XREFs of ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z @ 0x1804DACB4
 * Callers:
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DBAF8 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 */

const WCHAR *__fastcall CMountPoint::_GetAndRemoveEventHandleByID(PCWSTR psz2)
{
  const WCHAR *v2; // rdi
  __int64 v3; // rcx
  unsigned int *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  const WCHAR *Ptr; // rax
  __int64 v9; // rax

  v2 = 0LL;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(psz2) + 248) )
  {
    v4 = *(unsigned int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 248);
    if ( v4 )
    {
      v6 = *v4;
      while ( (--v6 & 0x80000000) == 0 )
      {
        v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
        Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(v7 + 248), v6);
        v2 = Ptr;
        if ( Ptr )
        {
          if ( !StrCmpIW(Ptr, psz2) )
          {
            v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
            DPA_DeletePtr(*(HDPA *)(v9 + 248), v6);
            return v2;
          }
          v2 = 0LL;
        }
      }
    }
  }
  return v2;
}
