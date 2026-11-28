/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180114D6E
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x180114C56 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180114934 (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180353008 (CRawInputProvider--_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x180353094 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rdx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  bool v6; // zf
  _DWORD v7[2]; // [rsp+20h] [rbp-69h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-61h] BYREF
  tagPOINT *p_Point; // [rsp+30h] [rbp-59h] BYREF
  struct tagRAWINPUT **v10; // [rsp+38h] [rbp-51h]
  _DWORD *v11; // [rsp+40h] [rbp-49h]
  _WORD v12[2]; // [rsp+50h] [rbp-39h] BYREF
  int v13; // [rsp+54h] [rbp-35h]
  _BYTE v14[4]; // [rsp+58h] [rbp-31h]
  __int16 v15; // [rsp+5Ch] [rbp-2Dh]
  int v16; // [rsp+60h] [rbp-29h]
  char v17; // [rsp+64h] [rbp-25h]
  __int16 v18; // [rsp+68h] [rbp-21h]
  int v19; // [rsp+6Ch] [rbp-1Dh]
  char v20; // [rsp+70h] [rbp-19h]
  __int16 v21; // [rsp+74h] [rbp-15h]
  int v22; // [rsp+78h] [rbp-11h]
  char v23; // [rsp+7Ch] [rbp-Dh]
  __int16 v24; // [rsp+80h] [rbp-9h]
  int v25; // [rsp+84h] [rbp-5h]
  char v26; // [rsp+88h] [rbp-1h]
  __int16 v27; // [rsp+8Ch] [rbp+3h]
  int v28; // [rsp+90h] [rbp+7h]
  char v29; // [rsp+94h] [rbp+Bh]
  __int16 v30; // [rsp+98h] [rbp+Fh]
  int v31; // [rsp+9Ch] [rbp+13h]
  char v32; // [rsp+A0h] [rbp+17h]
  __int16 v33; // [rsp+A4h] [rbp+1Bh]
  int v34; // [rsp+A8h] [rbp+1Fh]
  char v35; // [rsp+ACh] [rbp+23h]
  __int16 v36; // [rsp+B0h] [rbp+27h]
  int v37; // [rsp+B4h] [rbp+2Bh]
  char v38; // [rsp+B8h] [rbp+2Fh]
  __int16 v39; // [rsp+BCh] [rbp+33h]
  int v40; // [rsp+C0h] [rbp+37h]
  char v41; // [rsp+C4h] [rbp+3Bh]
  struct tagRAWINPUT *v42; // [rsp+F8h] [rbp+6Fh] BYREF

  v42 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v42;
  if ( *(_QWORD *)(&v42->data.hid + 1) )
  {
    v7[0] = v42->data.mouse.lLastX;
    v7[1] = v42->data.mouse.lLastY;
    p_Point = &Point;
    v10 = &v42;
    v11 = v7;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___((__int64)this, (__int64)&p_Point);
    v3 = v42;
  }
  v13 = 0;
  v28 = 0;
  v7[0] = 0;
  v12[0] = 1;
  v14[0] = 1;
  v18 = 16;
  v15 = 4;
  v21 = 64;
  v22 = 3;
  v37 = 3;
  v24 = 256;
  v30 = 8;
  v33 = 32;
  v36 = 128;
  v39 = 512;
  v4 = 0;
  v5 = 0;
  v16 = 1;
  v17 = 1;
  v19 = 2;
  v20 = 1;
  v23 = 1;
  v25 = 4;
  v26 = 1;
  v27 = 2;
  v29 = 0;
  v31 = 1;
  v32 = 0;
  v34 = 2;
  v35 = 0;
  v38 = 0;
  v40 = 4;
  v41 = 0;
  do
  {
    if ( (v12[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v6 = v14[12 * v5] == 0;
      p_Point = &Point;
      v10 = (struct tagRAWINPUT **)v12;
      v11 = v7;
      if ( v6 )
        CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___(this, &p_Point);
      else
        CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___(this, &p_Point);
      v3 = v42;
    }
    v4 = v7[0] + 1;
    v7[0] = v4;
    v5 = v4;
  }
  while ( v4 < 0xA );
}
