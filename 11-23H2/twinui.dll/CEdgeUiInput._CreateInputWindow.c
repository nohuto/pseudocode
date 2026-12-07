/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  int v1; // eax
  int v3; // ecx
  unsigned int v4; // ebx
  bool v5; // zf
  char v6; // al
  const wchar_t *v7; // rdx
  __int64 WindowInBand; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-39h]
  __int64 v12; // [rsp+28h] [rbp-31h]
  __int64 v13; // [rsp+30h] [rbp-29h]
  __int64 v14; // [rsp+38h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+70h] [rbp+17h] BYREF
  int *v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh] BYREF
  int *v20; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+C0h] [rbp+67h] BYREF
  int v23; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = *((_DWORD *)this + 34);
  v3 = 1;
  if ( v1 != 8 )
  {
    v3 = 7;
  }
  v4 = 0;
  if ( v1 == 2 || (v5 = v1 == 8, v6 = 0, v5) )
  {
    v6 = 1;
  }
  LODWORD(v15) = v3;
  v7 = L"EdgeUiInputTopWndClass";
  if ( !v6 )
  {
    v7 = L"EdgeUiInputWndClass";
  }
  LODWORD(v14) = 1;
  LODWORD(v13) = 1;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  WindowInBand = CreateWindowInBand(
                   136315008LL,
                   (__int64)v7,
                   0LL,
                   0x80000000LL,
                   v11,
                   v12,
                   v13,
                   v14,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   (__int64)this,
                   v15);
  v5 = *((_DWORD *)this + 34) == 8;
  *((_QWORD *)this + 18) = WindowInBand;
  if ( v5 )
  {
    v22 = 1;
    v17 = &v22;
    v16 = 17;
    v18 = 4;
    SetWindowCompositionAttribute(WindowInBand, (__int64)&v16);
  }
  v9 = *((_QWORD *)this + 18);
  v20 = &v23;
  v23 = 1;
  v19 = 13;
  v21 = 4;
  SetWindowCompositionAttribute(v9, (__int64)&v19);
  if ( !*((_QWORD *)this + 18) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
