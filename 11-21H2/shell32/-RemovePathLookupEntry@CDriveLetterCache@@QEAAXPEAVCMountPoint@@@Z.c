/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1804073D8
 * Callers:
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180407474 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1804074BC (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x180407128 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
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
