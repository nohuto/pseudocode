/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 * Callers:
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callees:
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

void __fastcall CDriveLetterCache::RemovePathLookupEntry(CDriveLetterCache *this, struct CMountPoint *a2)
{
  _DWORD *v2; // rax
  int v5; // ebx
  INT_PTR v6; // rdi
  CMountPoint **Ptr; // r14

  if ( a2 )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 104);
    if ( v2 )
    {
      v5 = *v2 - 1;
      if ( v5 >= 0 )
      {
        v6 = v5;
        do
        {
          Ptr = (CMountPoint **)DPA_GetPtr(*((HDPA *)this + 104), v6);
          if ( Ptr[130] == a2 )
          {
            DPA_DeletePtr(*((HDPA *)this + 104), v5);
            CPathLookupEntry::`scalar deleting destructor'(Ptr);
          }
          --v6;
          --v5;
        }
        while ( v5 >= 0 );
      }
    }
  }
}
