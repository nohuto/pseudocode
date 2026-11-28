/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18059B53C
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18059B2C0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x18059ACC0 (--0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z.c)
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18059AE9C (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA v2; // rax
  int v3; // esi
  unsigned int i; // edi
  CRecycleBinData *v5; // rax
  CRecycleBinData *v6; // rbx
  struct IRecycleBin *v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = DPA_Create(4);
  *((_QWORD *)this + 7) = v2;
  if ( v2 )
  {
    v9 = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 6) + 144LL))(*((_QWORD *)this + 6), &v9);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, struct IRecycleBin **))(**((_QWORD **)this + 6) + 152LL))(
               *((_QWORD *)this + 6),
               i,
               &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v8) >= 0 )
        {
          v5 = (CRecycleBinData *)operator new(0x20uLL);
          if ( v5 )
            v6 = CRecycleBinData::CRecycleBinData(v5, v8);
          else
            v6 = 0LL;
          if ( v6 && DPA_InsertPtr(*((HDPA *)this + 7), 0x7FFFFFFF, v6) == -1 )
            CRecycleBinData::`scalar deleting destructor'(v6);
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
