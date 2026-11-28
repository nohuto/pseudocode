/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x1806816AC
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18067F010 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetFolderForCreateViewObject(CMenuSFToolbar *this, int a2, LPVOID *a3)
{
  int v5; // esi
  int v6; // ebp
  unsigned int i; // r14d
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 result; // rax
  HRESULT v11; // ebx
  __int64 v12; // r14
  _DWORD *v13; // rax
  _DWORD *v14; // rsi
  __int64 *v15; // rbp
  int v16; // r15d
  unsigned int j; // r12d
  int v18; // eax
  unsigned int k; // edi
  __int64 v20; // r11
  LPVOID *v21; // rdi
  __int64 *v22; // rbp
  LPVOID ppv; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-60h] BYREF
  IID rclsid; // [rsp+60h] [rbp-58h] BYREF

  *a3 = 0LL;
  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v5 = 0;
    v6 = 0;
    for ( i = 0;
          (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
            *((_QWORD *)this + 65),
            i,
            &v26) >= 0;
          ++i )
    {
      v8 = operator new(0x38uLL);
      v9 = v8;
      if ( !v8 )
        return 2147942414LL;
      *v8 = 56;
      v8[1] = 16;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 65) + 144LL))(
             *((_QWORD *)this + 65),
             v26,
             v8) >= 0 )
      {
        if ( v9[12] == *((_DWORD *)this + 135) )
          ++v5;
        else
          ++v6;
      }
      operator delete(v9);
    }
    if ( !v5 || !v6 )
    {
      *a3 = (LPVOID)*((_QWORD *)this + 27);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 8LL))(*((_QWORD *)this + 27));
      return 0LL;
    }
    result = IUnknown_GetClassID(*((_QWORD *)this + 27), &rclsid);
    if ( (int)result < 0 )
      return result;
    v11 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 65) + 128LL))(
              *((_QWORD *)this + 65),
              0xFFFFFFFFLL,
              0LL);
      if ( v11 >= 0 )
      {
        v12 = 0LL;
        v13 = operator new(saturated_mul((unsigned __int16)v11, 0x38uLL));
        v14 = v13;
        if ( v13 )
        {
          v15 = (__int64 *)(v13 + 12);
          v16 = 65280;
          for ( j = 0;
                (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
                  *((_QWORD *)this + 65),
                  j,
                  &v26) >= 0;
                ++j )
          {
            *((_DWORD *)v15 - 11) = 31;
            *((_DWORD *)v15 - 12) = 56;
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 65) + 144LL))(
                    *((_QWORD *)this + 65),
                    v26);
            if ( v11 < 0 )
              break;
            if ( (*(_DWORD *)v15 == *((_DWORD *)this + 135)) == a2 )
            {
              v18 = *((_DWORD *)v15 - 10);
              v15 += 7;
              v16 &= ~v18;
              v12 = (unsigned int)(v12 + 1);
            }
            else
            {
              SafeRelease<IShellFolder>(v15 - 4);
              CoTaskMemFree((LPVOID)*(v15 - 1));
            }
          }
          if ( (_DWORD)v12 )
            v14[2] |= v16;
          for ( k = 0;
                v11 >= 0;
                v11 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)ppv
                                                                                                  + 104LL))(
                        ppv,
                        &v14[v20 + 6],
                        *(_QWORD *)&v14[v20 + 4],
                        *(_QWORD *)&v14[v20 + 10],
                        v14[v20 + 2],
                        v14[v20 + 12]) )
          {
            if ( k >= (unsigned int)v12 )
              break;
            v20 = 14LL * k++;
          }
          if ( (_DWORD)v12 )
          {
            v21 = (LPVOID *)(v14 + 10);
            v22 = (__int64 *)(v14 + 4);
            do
            {
              SafeRelease<IShellFolder>(v22);
              CoTaskMemFree(*v21);
              v22 += 7;
              v21 += 7;
              --v12;
            }
            while ( v12 );
          }
          CZeroInitNew::operator delete(v14);
          if ( v11 >= 0 )
          {
            *a3 = ppv;
            return (unsigned int)v11;
          }
        }
        else
        {
          v11 = -2147024882;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (unsigned int)v11;
  }
  *a3 = (LPVOID)*((_QWORD *)this + 27);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 8LL))(*((_QWORD *)this + 27));
  return 0LL;
}
