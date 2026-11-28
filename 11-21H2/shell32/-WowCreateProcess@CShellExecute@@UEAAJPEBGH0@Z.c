/*
 * XREFs of ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z @ 0x180216310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1802166A0 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1805A8B90 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1805A8C70 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExecute::WowCreateProcess(
        CShellExecute *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        const unsigned __int16 *a4)
{
  signed int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // eax
  _BYTE v13[72]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-61h]
  int v15; // [rsp+70h] [rbp-59h]
  _BYTE v16[72]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE *v17; // [rsp+C8h] [rbp-1h]
  int v18; // [rsp+D0h] [rbp+7h]

  v8 = -2147418113;
  if ( *((_QWORD *)this + 10) )
  {
    v16[0] = 0;
    v17 = v16;
    v18 = 65;
    v13[0] = 0;
    v14 = v13;
    v15 = 65;
    v8 = -2147024882;
    ShStrA::Reset((ShStrA *)v16);
    if ( (int)ShStrA::_SetStr((ShStrA *)v16, a2, v9) >= 0 )
    {
      ShStrA::Reset((ShStrA *)v13);
      if ( (int)ShStrA::_SetStr((ShStrA *)v13, a4, v10) >= 0 )
      {
        v11 = (*((__int64 (__fastcall **)(_BYTE *, _QWORD, _BYTE *))this + 10))(v17, a3, v14);
        if ( (unsigned int)CShellExecute::_ReportHinst((CShellExecute *)((char *)this - 48), (HINSTANCE)v11) )
        {
          v8 = *((_DWORD *)this + 30);
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          *((_DWORD *)this + 30) = 0;
        }
        else
        {
          v8 = 0;
        }
      }
    }
    ShStrA::Reset((ShStrA *)v13);
    ShStrA::Reset((ShStrA *)v16);
  }
  return (unsigned int)v8;
}
