/*
 * XREFs of ??1CBitBucketIncrementalEnum@@UEAA@XZ
 * Callers:
 *     ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z
 * Callees:
 *     ??$RecycleBinEnumeration@KKAEAI_N@FileExplorerTelemetry@@SAX$$QEAK0AEAI$$QEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBitBucket@@UEAAKXZ
 */

void __fastcall CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(CBitBucketIncrementalEnum *this)
{
  bool v1; // zf
  int v3; // ebx
  __int64 v4; // rdx
  CBitBucket *v5; // rcx
  bool v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CBitBucketIncrementalEnum::`vftable';
  if ( !v1 )
  {
    v3 = *((_DWORD *)this + 12);
    v6 = *((_DWORD *)this + 7) == 0;
    v7 = GetTickCount() - v3;
    v8 = *((_DWORD *)this + 13) - v3;
    FileExplorerTelemetry::RecycleBinEnumeration<unsigned long,unsigned long,unsigned int &,bool>(
      &v8,
      &v7,
      (int *)this + 14,
      &v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  v5 = (CBitBucket *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    *((_QWORD *)this + 2) = 0LL;
    CBitBucket::Release(v5, v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
