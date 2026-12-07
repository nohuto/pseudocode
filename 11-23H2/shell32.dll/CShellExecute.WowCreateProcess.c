/*
 * XREFs of ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z
 *     ?Reset@ShStrA@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExecute::WowCreateProcess(
        CShellExecute *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        const unsigned __int16 *a4)
{
  signed int v8; // ebx
  int v9; // eax
  _BYTE v11[72]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-61h]
  int v13; // [rsp+70h] [rbp-59h]
  _BYTE v14[72]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE *v15; // [rsp+C8h] [rbp-1h]
  int v16; // [rsp+D0h] [rbp+7h]

  v8 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v14[0] = 0;
    v15 = v14;
    v16 = 65;
    v11[0] = 0;
    v12 = v11;
    v13 = 65;
    v8 = -2147024882;
    ShStrA::Reset((ShStrA *)v14);
    if ( (int)ShStrA::_SetStr((ShStrA *)v14, a2) >= 0 )
    {
      ShStrA::Reset((ShStrA *)v11);
      if ( (int)ShStrA::_SetStr((ShStrA *)v11, a4) >= 0 )
      {
        v9 = (*((__int64 (__fastcall **)(_BYTE *, _QWORD, _BYTE *))this + 9))(v15, a3, v12);
        if ( CShellExecute::_ReportHinst((CShellExecute *)((char *)this - 48), (HINSTANCE)v9) )
        {
          v8 = *((_DWORD *)this + 28);
          if ( v8 > 0 )
          {
            v8 = (unsigned __int16)v8 | 0x80070000;
          }
          *((_DWORD *)this + 28) = 0;
        }
        else
        {
          v8 = 0;
        }
      }
    }
    ShStrA::Reset((ShStrA *)v11);
    ShStrA::Reset((ShStrA *)v14);
  }
  return (unsigned int)v8;
}
