/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1805F0E3C
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1805EFBA0 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x18024E4CC (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int v4; // r14d
  _DWORD *v5; // rax
  ATL::CComTypeInfoHolder::stringdispid *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  bool v10; // cf
  SIZE_T v11; // rax
  OLECHAR *v12; // rax
  int v13; // eax
  unsigned int v15; // r15d
  _DWORD *v16; // r12
  OLECHAR *v17; // rcx
  _DWORD *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-10h] BYREF

  v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, __int64 *))a2->lpVtbl[1].QueryInterface)(a2, &v19);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*(unsigned __int16 *)(v19 + 48);
    *((_DWORD *)this + 12) = (_DWORD)v5;
    v6 = 0LL;
    if ( (_WORD)v5 )
    {
      v7 = (unsigned int)v5;
      v18 = v5;
      v9 = (unsigned int)v5;
      v8 = 16LL * (unsigned int)v5;
      if ( !is_mul_ok(v9, 0x10uLL) )
        v8 = -1LL;
      v10 = __CFADD__(v8, 8LL);
      v11 = v8 + 8;
      if ( v10 )
        v11 = -1LL;
      v12 = (OLECHAR *)operator new(v11);
      pbstr = v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = v7;
        v6 = (ATL::CComTypeInfoHolder::stringdispid *)(v12 + 4);
        `eh vector constructor iterator'(
          (char *)v12 + 8,
          16LL,
          (unsigned int)v7,
          (void (*)(void *))ATL::CComTypeInfoHolder::stringdispid::stringdispid);
      }
      else
      {
        v6 = 0LL;
      }
    }
    v13 = *((_DWORD *)this + 12);
    if ( v13 && !v6 )
    {
      *((_DWORD *)this + 12) = 0;
      return 2147942414LL;
    }
    v15 = 0;
    if ( v13 > 0 )
    {
      v16 = (_DWORD *)((char *)v6 + 12);
      while ( 1 )
      {
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, _DWORD **))a2->lpVtbl[1].Release)(a2, v15, &v18);
        if ( v4 < 0 )
          break;
        pbstr = 0LL;
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))a2->lpVtbl[4].QueryInterface)(
               a2,
               (unsigned int)*v18,
               &pbstr,
               0LL,
               0LL,
               0LL);
        if ( v4 < 0 )
        {
          if ( v6 )
            ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v6);
          v6 = 0LL;
          *((_DWORD *)this + 12) = 0;
          ((void (__fastcall *)(struct ITypeInfo *, _DWORD *))a2->lpVtbl[6].Release)(a2, v18);
          SysFreeString(pbstr);
          goto LABEL_25;
        }
        v17 = pbstr;
        pbstr = 0LL;
        *(_QWORD *)(v16 - 3) = v17;
        *(v16 - 1) = SysStringLen(v17);
        *v16 = *v18;
        ((void (__fastcall *)(struct ITypeInfo *))a2->lpVtbl[6].Release)(a2);
        SysFreeString(pbstr);
        ++v15;
        v16 += 4;
        if ( (signed int)v15 >= *((_DWORD *)this + 12) )
          goto LABEL_25;
      }
      if ( v6 )
        ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v6);
      v6 = 0LL;
      *((_DWORD *)this + 12) = 0;
    }
LABEL_25:
    *((_QWORD *)this + 5) = v6;
    ((void (__fastcall *)(struct ITypeInfo *, __int64))a2->lpVtbl[6].AddRef)(a2, v19);
  }
  return (unsigned int)v4;
}
