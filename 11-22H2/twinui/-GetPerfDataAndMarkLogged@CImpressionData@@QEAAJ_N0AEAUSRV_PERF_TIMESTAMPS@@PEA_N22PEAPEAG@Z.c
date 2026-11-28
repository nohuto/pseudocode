/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801D9F04
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801C1500 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801533D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        RTL_SRWLOCK *this,
        char a2,
        char a3,
        RTL_SRWLOCK *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        unsigned __int16 **a8)
{
  bool *v8; // r14
  bool *v9; // rbx
  bool *v10; // r15
  bool *v12; // r12
  unsigned __int16 **v13; // r13
  PVOID Ptr; // rcx
  PVOID v17; // rax
  bool v18; // cf
  PVOID v19; // rax
  PVOID v20; // rdx
  PVOID v21; // rax
  PVOID v22; // rax
  PVOID v23; // rdx
  PVOID v24; // rax
  PVOID v25; // rax
  PVOID v26; // r8
  PVOID v27; // rax
  char v28; // r9
  bool *v29; // rdx
  PVOID v30; // rax
  int v31; // ebx

  v8 = a5;
  v9 = (bool *)&this[2];
  v10 = a6;
  v12 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v12 = 0;
  *v13 = 0LL;
  AcquireSRWLockExclusive(this + 2);
  Ptr = this[6].Ptr;
  a5 = v9;
  a4->Ptr = Ptr;
  if ( !a2 || (v17 = Ptr, this[7].Ptr >= Ptr) )
    v17 = this[7].Ptr;
  a4[1].Ptr = v17;
  if ( !a2 || (v18 = this[8].Ptr < v17, v19 = Ptr, !v18) )
    v19 = this[8].Ptr;
  a4[2].Ptr = v19;
  if ( !a2 || (v20 = Ptr, this[9].Ptr >= v19) )
    v20 = this[9].Ptr;
  v21 = this[10].Ptr;
  a4[3].Ptr = v20;
  if ( v21 <= v20 )
    v21 = v20;
  a4[4].Ptr = v21;
  v22 = this[13].Ptr;
  if ( v22 <= Ptr )
    v22 = Ptr;
  a4[6].Ptr = v22;
  if ( !a2 || (v18 = this[14].Ptr < v20, v23 = Ptr, !v18) )
    v23 = this[14].Ptr;
  v24 = this[15].Ptr;
  a4[7].Ptr = v23;
  if ( v24 <= v23 )
    v24 = v23;
  a4[8].Ptr = v24;
  if ( !a2 || (v25 = Ptr, this[16].Ptr >= Ptr) )
    v25 = this[16].Ptr;
  v26 = this[17].Ptr;
  a4[12].Ptr = v25;
  if ( v26 <= v25 )
    v26 = v25;
  v27 = this[18].Ptr;
  a4[11].Ptr = v26;
  if ( v27 < v23 )
  {
    if ( a2 || (v27 = v26, !BYTE3(this[20].Ptr)) )
      v27 = Ptr;
  }
  v28 = BYTE4(this[20].Ptr);
  v29 = (bool *)&this[20].Ptr + 5;
  a4[9].Ptr = v27;
  a4[10].Ptr = Ptr;
  if ( v28 || *v29 )
  {
    if ( a3 )
    {
      a4[10].Ptr = v26;
    }
    else
    {
      v30 = this[19].Ptr;
      if ( v30 <= Ptr )
        v30 = Ptr;
      a4[10].Ptr = v30;
    }
  }
  a4[5].Ptr = this[12].Ptr;
  *v8 = (bool)this[20].Ptr;
  *v12 = *v29;
  *v10 = v28;
  v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[21].Ptr, v13);
  if ( v31 >= 0 )
    BYTE1(this[20].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&a5);
  return (unsigned int)v31;
}
