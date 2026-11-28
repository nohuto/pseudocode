/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800D98E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800B1E2C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800D99A4 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D9A08 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v2; // ebx
  void *v3; // rcx
  void **v5; // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+28h] [rbp-58h]
  CRecycleBinBase *v7; // [rsp+30h] [rbp-50h]
  int v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  _BYTE v10[24]; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v2 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v2 >= 0 )
  {
    v5 = &CRecycleBinBaseEnum::`vftable';
    v6 = 1;
    v7 = this;
    v8 = 64;
    v9 = -1LL;
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    v11 = 0;
    pv = 0LL;
    v2 = (int)CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v5, (struct RecycleDataV2 *)v10, 0LL) >= 0;
    v3 = pv;
    pv = 0LL;
    CoTaskMemFree(v3);
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBaseEnum *)&v5);
  }
  return (unsigned int)v2;
}
