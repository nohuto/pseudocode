/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x18054FBAC
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x18054E918 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18010A288 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1801EDCE0 (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int v4; // r14d
  unsigned __int64 v5; // rdx
  ATL::CComTypeInfoHolder::stringdispid *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  bool v9; // cf
  SIZE_T v10; // rax
  OLECHAR *v11; // rax
  unsigned int v13; // r15d
  _DWORD *v14; // r12
  OLECHAR *v15; // rcx
  _DWORD *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-10h] BYREF

  v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, __int64 *))a2->lpVtbl[1].QueryInterface)(a2, &v17);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned __int16 *)(v17 + 48);
    *((_DWORD *)this + 12) = v5;
    v6 = 0LL;
    if ( (_DWORD)v5 )
    {
      v7 = (unsigned int)v5;
      v16 = (_DWORD *)v5;
      v8 = 16 * v5;
      if ( !is_mul_ok(v5, 0x10uLL) )
        v8 = -1LL;
      v9 = __CFADD__(v8, 8LL);
      v10 = v8 + 8;
      if ( v9 )
        v10 = -1LL;
      v11 = (OLECHAR *)operator new(v10);
      pbstr = v11;
      if ( v11 )
      {
        *(_QWORD *)v11 = v7;
        v6 = (ATL::CComTypeInfoHolder::stringdispid *)(v11 + 4);
        `eh vector constructor iterator'(
          (char *)v11 + 8,
          16LL,
          (unsigned int)v7,
          (void (*)(void *))ATL::CComTypeInfoHolder::stringdispid::stringdispid);
      }
      else
      {
        v6 = 0LL;
      }
      LODWORD(v5) = *((_DWORD *)this + 12);
      if ( (_DWORD)v5 )
      {
        if ( !v6 )
        {
          *((_DWORD *)this + 12) = 0;
          return 2147942414LL;
        }
      }
    }
    v13 = 0;
    if ( (int)v5 > 0 )
    {
      v14 = (_DWORD *)((char *)v6 + 12);
      while ( 1 )
      {
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, _DWORD **))a2->lpVtbl[1].Release)(a2, v13, &v16);
        if ( v4 < 0 )
          break;
        pbstr = 0LL;
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))a2->lpVtbl[4].QueryInterface)(
               a2,
               (unsigned int)*v16,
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
          ((void (__fastcall *)(struct ITypeInfo *, _DWORD *))a2->lpVtbl[6].Release)(a2, v16);
          SysFreeString(pbstr);
          goto LABEL_25;
        }
        v15 = pbstr;
        pbstr = 0LL;
        *(_QWORD *)(v14 - 3) = v15;
        *(v14 - 1) = SysStringLen(v15);
        *v14 = *v16;
        ((void (__fastcall *)(struct ITypeInfo *))a2->lpVtbl[6].Release)(a2);
        SysFreeString(pbstr);
        ++v13;
        v14 += 4;
        if ( (signed int)v13 >= *((_DWORD *)this + 12) )
          goto LABEL_25;
      }
      if ( v6 )
        ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v6);
      v6 = 0LL;
      *((_DWORD *)this + 12) = 0;
    }
LABEL_25:
    *((_QWORD *)this + 5) = v6;
    ((void (__fastcall *)(struct ITypeInfo *, __int64))a2->lpVtbl[6].AddRef)(a2, v17);
  }
  return (unsigned int)v4;
}
