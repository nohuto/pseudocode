/*
 * XREFs of ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1805C40F4
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1805C394C (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileGroupDescriptorReader::Size(CFileGroupDescriptorReader *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = (unsigned int *)*((_QWORD *)this + 3);
  result = 0LL;
  if ( v1 )
    return *v1;
  v3 = (unsigned int *)*((_QWORD *)this + 4);
  if ( v3 )
    return *v3;
  return result;
}
