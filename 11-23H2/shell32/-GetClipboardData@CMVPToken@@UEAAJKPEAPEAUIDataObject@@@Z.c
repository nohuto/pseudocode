/*
 * XREFs of ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18041BFD0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAJPEBUMVPTOKENDATA@@PEAH@Z @ 0x18041B4DC (-AppendItem@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAJPEBUMVPTOKENDATA@@PEAH@Z.c)
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B764 (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18041BB30 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x18041BBE4 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18041BCE4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

__int64 __fastcall CMVPToken::GetClipboardData(CMVPToken *this, __int64 a2, struct IDataObject **a3)
{
  int appended; // ebx
  __int64 v6; // rdx
  HDSA hdsa; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v9[4]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  hdsa = 0LL;
  appended = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 1) )
  {
    appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v9, (CMVPToken *)((char *)this + 56));
    if ( appended >= 0 )
    {
      appended = CDSA_Base<MVPTOKENDATA>::AppendItem(&hdsa, v9);
      if ( appended < 0 )
      {
        MVPTOKENDATA::Destroy(v9);
      }
      else
      {
        appended = CMVPTokenData_CreateInstance((__int64 *)&hdsa, v6, (void **)a3);
        if ( appended < 0 && hdsa )
          DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0LL);
      }
    }
  }
  return (unsigned int)appended;
}
