/*
 * XREFs of RmgrSrv_RmReleaseResources
 * Callers:
 *     <none>
 * Callees:
 *     ?RmReleaseResources@ResourceManager@ExecutionModel@@QEAAJPEAUResourceHandle__@2@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmgrSrv_RmReleaseResources(ExecutionModel::ResourceManager *a1)
{
  struct ExecutionModel::ResourceHandle__ *v2; // rax
  unsigned int v3; // edi
  struct ExecutionModel::ResourceHandle__ *v5; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+38h] [rbp-38h] BYREF
  struct ExecutionModel::ResourceHandle__ **v7; // [rsp+58h] [rbp-18h]
  int v8; // [rsp+60h] [rbp-10h]
  int v9; // [rsp+64h] [rbp-Ch]

  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 2LL) )
  {
    v2 = *(struct ExecutionModel::ResourceHandle__ **)a1;
    v9 = 0;
    v5 = v2;
    v8 = 8;
    v7 = &v5;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800BDD3A,
      0LL,
      0LL,
      3u,
      &v6);
  }
  if ( a1 )
  {
    v3 = ExecutionModel::ResourceManager::RmReleaseResources(a1, *(struct ExecutionModel::ResourceHandle__ **)a1);
  }
  else
  {
    v3 = -2147024882;
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 2LL) )
  {
    v9 = 0;
    v7 = &v5;
    LODWORD(v5) = v3;
    v8 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800BDA31,
      0LL,
      0LL,
      3u,
      &v6);
  }
  if ( a1 )
  {
    *(_QWORD *)a1 = 0LL;
  }
  return v3;
}
