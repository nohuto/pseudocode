/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001CFC4
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001D2B0 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000F288 (__report_rangecheckfailure.c)
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x18001486C (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180015CE0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001643C (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180018108 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x18001A1A8 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     memcpy_s_0 @ 0x18001EBF4 (memcpy_s_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CAtlModule::UpdateRegistryFromResourceS(
        ATL::CAtlModule *this,
        const WCHAR *a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int v8; // esi
  int v9; // ebx
  HMODULE v10; // rbx
  DWORD ModuleFileNameW; // eax
  int Error; // eax
  WCHAR *v13; // rdx
  unsigned int i; // ecx
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  _QWORD v21[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  _RTL_CRITICAL_SECTION v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+78h] [rbp-88h]
  WCHAR Filename[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Source[520]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v27; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE Destination[1054]; // [rsp+6A2h] [rbp+5A2h] BYREF

  v21[0] = &ATL::CRegObject::`vftable';
  v21[1] = 0LL;
  v21[2] = 0LL;
  v22 = 0;
  memset(&v23, 0, sizeof(v23));
  v24 = 0;
  v8 = ATL::CComCriticalSection::Init(&v23);
  if ( v8 >= 0 )
  {
    v24 = 1;
    if ( a4 )
    {
      while ( *(_QWORD *)a4 )
      {
        ATL::CRegObject::AddReplacement(
          (ATL::CRegObject *)v21,
          *(const unsigned __int16 **)a4,
          *((const unsigned __int16 **)a4 + 1));
        a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
      }
    }
    v9 = (*(__int64 (__fastcall **)(ATL::CAtlModule *, _QWORD *))(*(_QWORD *)this + 40LL))(this, v21);
    if ( v9 < 0 )
      goto LABEL_30;
    v10 = hInstance;
    ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
    if ( !ModuleFileNameW )
    {
      Error = ATL::AtlHresultFromLastError();
LABEL_29:
      v9 = Error;
      goto LABEL_30;
    }
    if ( ModuleFileNameW == 260 )
    {
      v9 = -2147024774;
LABEL_30:
      ATL::CRegObject::~CRegObject((ATL::CRegObject *)v21);
      return (unsigned int)v9;
    }
    v13 = Filename;
    for ( i = 0; i < 0x207; ++i )
    {
      v15 = *v13;
      if ( !*v13 )
        break;
      Source[i] = v15;
      if ( v15 == 39 && i < 0x206 )
        Source[++i] = 39;
      ++v13;
    }
    Source[i] = 0;
    if ( !v10 || v10 == GetModuleHandleW(0LL) )
    {
      v27 = 34;
      v17 = -1LL;
      v18 = -1LL;
      do
        ++v18;
      while ( Source[v18] );
      if ( memcpy_s_0(Destination, 0x414uLL, Source, 2LL * ((int)v18 + 1)) )
      {
        v9 = -2147467259;
        goto LABEL_30;
      }
      do
        ++v17;
      while ( *(_WORD *)&Destination[2 * v17 - 2] );
      *(_WORD *)&Destination[2 * (int)v17 - 2] = 34;
      v19 = 2LL * (int)v17 + 2;
      if ( v19 >= 0x418 )
        _report_rangecheckfailure();
      *(_WORD *)&Destination[v19 - 2] = 0;
      v16 = &v27;
    }
    else
    {
      v16 = Source;
    }
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module", v16);
    if ( Error < 0 )
      goto LABEL_29;
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module_Raw", Source);
    if ( Error < 0 )
      goto LABEL_29;
    if ( a3 )
    {
      if ( a2 )
      {
        Error = ATL::CRegObject::RegisterFromResource((const WCHAR *)v21, Filename, a2, (const WCHAR *)L"REGISTRY", 1);
        goto LABEL_29;
      }
    }
    else if ( a2 )
    {
      Error = ATL::CRegObject::RegisterFromResource((const WCHAR *)v21, Filename, a2, (const WCHAR *)L"REGISTRY", 0);
      goto LABEL_29;
    }
    v9 = -2147024809;
    goto LABEL_30;
  }
  ATL::CRegObject::~CRegObject((ATL::CRegObject *)v21);
  return (unsigned int)v8;
}
