/*
 * XREFs of ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CRecycleBinBase::_ShouldCompact(CRecycleBinBase *this)
{
  unsigned __int64 v2; // rbx
  bool v3; // bl
  unsigned __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  void **v6; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  CRecycleBinBase *v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  v2 = 0LL;
  v6 = &CRecycleBinBaseEnum::`vftable';
  v7 = 1;
  v8 = this;
  v9 = 64;
  v10 = -1LL;
  _InterlockedIncrement((volatile signed __int32 *)this + 35);
  do
  {
    if ( (int)CRecycleBinBaseEnum::NextSizeData((CRecycleBinBaseEnum *)&v6, &v5) < 0 )
    {
      break;
    }
    v2 += v5;
  }
  while ( v2 <= *((_QWORD *)this + 11) );
  v3 = v2 > *((_QWORD *)this + 11);
  CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v6);
  return v3;
}
