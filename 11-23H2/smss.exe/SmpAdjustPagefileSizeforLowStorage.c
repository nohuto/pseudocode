/*
 * XREFs of SmpAdjustPagefileSizeforLowStorage
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     <none>
 */

int SmpAdjustPagefileSizeforLowStorage()
{
  const wchar_t *v0; // rax
  PVOID v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int16 v4; // ax
  __int64 v5; // rax
  UNICODE_STRING v7; // [rsp+30h] [rbp-18h] BYREF
  ULONG v8; // [rsp+50h] [rbp+8h] BYREF
  ULONG v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v0 = L"System-ConfigurePagefileForLowStorage-Enabled";
  v1 = SmpPagingFileDescriptorList;
  *(_DWORD *)&v7.Length = 6029402;
  v7.Buffer = L"System-ConfigurePagefileForLowStorage-Enabled";
  if ( SmpNumberOfPagefileDescriptors == 1 )
  {
    v0 = (const wchar_t *)&SmpPagingFileDescriptorList;
    if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
    {
      LODWORD(v0) = *((_DWORD *)SmpPagingFileDescriptorList + 23) & 6;
      if ( (*((_BYTE *)SmpPagingFileDescriptorList + 92) & 6) == 6 )
      {
        LODWORD(v0) = SmpOsVolumeDescriptor;
        v2 = 0LL;
        if ( SmpOsVolumeDescriptor )
        {
          if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) <= 0x800000000uLL )
          {
            LODWORD(v0) = NtQueryLicenseValue(&v7, &v8, &v10, 4u, &v9);
            if ( (int)v0 >= 0 && v8 == 4 && v9 == 4 && v10 )
            {
              v3 = *((_QWORD *)v1 + 3);
              v4 = SmpOsVolumeLetter;
              *((_DWORD *)v1 + 23) &= 0xFFFFFFF9;
              SmpAnyDriveDescriptorCreated = 0;
              *(_WORD *)(v3 + 8) = v4;
              v5 = 0x80000000LL;
              if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) > 0x400000000uLL )
              {
                v2 = 0x10000000LL;
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v5 = 1610612736LL;
                }
                *((_QWORD *)v1 + 7) = v5;
                v5 = 4026531840LL;
              }
              else
              {
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v5 = 0x4000000LL;
                }
                *((_QWORD *)v1 + 7) = v5;
              }
              SmpMaxSwapFileSize = v2;
              *((_QWORD *)v1 + 8) = v5;
              v0 = (const wchar_t *)*((_QWORD *)v1 + 7);
              *((_QWORD *)v1 + 6) = v0;
            }
          }
        }
      }
    }
  }
  return (int)v0;
}
