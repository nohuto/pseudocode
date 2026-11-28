/*
 * XREFs of SystemSettings::DataModel::GetDiskUsageLimitPercentage @ 0x18014ACB0
 * Callers:
 *     ?GetNamedValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014AE30 (-GetNamedValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

signed int __fastcall SystemSettings::DataModel::GetDiskUsageLimitPercentage(int a1, float *a2)
{
  unsigned __int64 v4; // rax
  float LowPart; // xmm0_4
  signed int result; // eax
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+28h] [rbp-E0h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+30h] [rbp-D8h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR DirectoryName; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+42h] [rbp-C6h]
  __int16 v12; // [rsp+46h] [rbp-C2h]
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    goto LABEL_12;
  v4 = -1LL;
  do
    ++v4;
  while ( Buffer[v4] );
  if ( v4 < 2 || Buffer[1] != 58 )
    return -2147418113;
  DirectoryName = Buffer[0];
  v11 = 6029370;
  v12 = 0;
  FreeBytesAvailableToCaller.QuadPart = 0LL;
  TotalNumberOfBytes.QuadPart = 0LL;
  TotalNumberOfFreeBytes.QuadPart = 0LL;
  if ( GetDiskFreeSpaceExW(&DirectoryName, &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes) )
  {
    if ( (TotalNumberOfBytes.QuadPart & 0x8000000000000000uLL) != 0LL )
      LowPart = (float)(int)(TotalNumberOfBytes.LowPart & 1 | (TotalNumberOfBytes.QuadPart >> 1))
              + (float)(int)(TotalNumberOfBytes.LowPart & 1 | (TotalNumberOfBytes.QuadPart >> 1));
    else
      LowPart = (float)(int)TotalNumberOfBytes.LowPart;
    result = 0;
    *a2 = (float)((float)((float)((float)a1 * 1024.0) * 1024.0) / LowPart) * 100.0;
  }
  else
  {
LABEL_12:
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
