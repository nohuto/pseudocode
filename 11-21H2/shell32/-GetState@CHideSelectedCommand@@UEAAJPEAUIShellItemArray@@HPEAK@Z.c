/*
 * XREFs of ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033E930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x18033F3A8 (-_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebx
  bool v7; // si
  bool v8; // bp
  unsigned int v9; // r15d
  int v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-54h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0;
  v6 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 16)) )
  {
LABEL_23:
    *a4 |= 1u;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
    if ( v6 >= 0 )
    {
      v7 = 1;
      v8 = 1;
      v9 = 0;
      if ( v12 )
      {
        while ( v6 >= 0 )
        {
          if ( !v7 && !v8 )
            goto LABEL_23;
          v13 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                 a2,
                 v9,
                 &v13);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 1074266112LL, &v11);
            if ( v6 >= 0 )
            {
              v7 = v7 && (v11 & 0x80000) != 0;
              v8 = v8 && (v11 & 0x40000000) != 0;
            }
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
          if ( ++v9 >= v12 )
          {
            if ( v6 < 0 )
              return (unsigned int)v6;
            if ( !v8 )
              goto LABEL_23;
            if ( !v7 )
              return (unsigned int)v6;
            goto LABEL_22;
          }
        }
      }
      else
      {
LABEL_22:
        *a4 |= 8u;
      }
    }
  }
  return (unsigned int)v6;
}
