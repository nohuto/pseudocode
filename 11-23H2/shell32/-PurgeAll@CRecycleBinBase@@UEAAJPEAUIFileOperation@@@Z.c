/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1805B31B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180089AD0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800DA144 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800DA1A8 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x1801D6B88 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2)
{
  int v4; // edi
  void *v5; // rcx
  void **v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  CRecycleBinBase *v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  _BYTE v12[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h]
  struct _WIN32_FIND_DATAW v15; // [rsp+70h] [rbp-90h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = CRecycleBinBase::_ValidateRecycleBin(this);
    if ( v4 >= 0 )
    {
      v7 = &CRecycleBinBaseEnum::`vftable';
      v8 = 1;
      v9 = this;
      v10 = 64;
      v11 = -1LL;
      _InterlockedIncrement((volatile signed __int32 *)this + 35);
      v13 = 0;
      pv = 0LL;
      while ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v7, (struct RecycleDataV2 *)v12, &v15) >= 0 )
        CRecycleBinBase::_AddPurgeItem(this, v15.cFileName, a2);
      v5 = pv;
      pv = 0LL;
      CoTaskMemFree(v5);
      CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v7);
    }
  }
  return (unsigned int)v4;
}
