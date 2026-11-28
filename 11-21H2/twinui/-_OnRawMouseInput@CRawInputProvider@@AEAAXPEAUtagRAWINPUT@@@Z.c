/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18035A31C
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x18035A178 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180359678 (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___ @ 0x180359890 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180359890.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___ @ 0x180359B2C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180359B2C.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rcx
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  _DWORD *v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  _DWORD *v10; // rdx
  unsigned int v11; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v12[2]; // [rsp+30h] [rbp-D8h] BYREF
  LONG MessageTime; // [rsp+38h] [rbp-D0h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-C0h] BYREF
  tagPOINT *p_Point; // [rsp+68h] [rbp-A0h] BYREF
  struct tagRAWINPUT **v17; // [rsp+70h] [rbp-98h]
  _DWORD *v18; // [rsp+78h] [rbp-90h]
  _QWORD v19[2]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v20[2]; // [rsp+98h] [rbp-70h] BYREF
  int v21; // [rsp+9Ch] [rbp-6Ch]
  _BYTE v22[4]; // [rsp+A0h] [rbp-68h]
  __int16 v23; // [rsp+A4h] [rbp-64h]
  int v24; // [rsp+A8h] [rbp-60h]
  char v25; // [rsp+ACh] [rbp-5Ch]
  __int16 v26; // [rsp+B0h] [rbp-58h]
  int v27; // [rsp+B4h] [rbp-54h]
  char v28; // [rsp+B8h] [rbp-50h]
  __int16 v29; // [rsp+BCh] [rbp-4Ch]
  int v30; // [rsp+C0h] [rbp-48h]
  char v31; // [rsp+C4h] [rbp-44h]
  __int16 v32; // [rsp+C8h] [rbp-40h]
  int v33; // [rsp+CCh] [rbp-3Ch]
  char v34; // [rsp+D0h] [rbp-38h]
  __int16 v35; // [rsp+D4h] [rbp-34h]
  int v36; // [rsp+D8h] [rbp-30h]
  char v37; // [rsp+DCh] [rbp-2Ch]
  __int16 v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  char v40; // [rsp+E8h] [rbp-20h]
  __int16 v41; // [rsp+ECh] [rbp-1Ch]
  int v42; // [rsp+F0h] [rbp-18h]
  char v43; // [rsp+F4h] [rbp-14h]
  __int16 v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+FCh] [rbp-Ch]
  char v46; // [rsp+100h] [rbp-8h]
  __int16 v47; // [rsp+104h] [rbp-4h]
  int v48; // [rsp+108h] [rbp+0h]
  char v49; // [rsp+10Ch] [rbp+4h]
  struct tagRAWINPUT *v50; // [rsp+150h] [rbp+48h] BYREF

  v50 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v50;
  if ( *(_QWORD *)(&v50->data.hid + 1) )
  {
    v12[0] = v50->data.mouse.lLastX;
    v12[1] = v50->data.mouse.lLastY;
    p_Point = &Point;
    v17 = &v50;
    v18 = v12;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___((__int64)this, (__int64)&p_Point);
    v3 = v50;
  }
  v21 = 0;
  v20[0] = 1;
  v22[0] = 1;
  v24 = 1;
  v25 = 1;
  v26 = 16;
  v23 = 4;
  v29 = 64;
  v28 = 1;
  v27 = 2;
  v32 = 256;
  v38 = 8;
  v41 = 32;
  v44 = 128;
  v47 = 512;
  v4 = 0;
  v30 = 3;
  v31 = 1;
  v33 = 4;
  v34 = 1;
  v35 = 2;
  v36 = 0;
  v37 = 0;
  v39 = 1;
  v40 = 0;
  v42 = 2;
  v43 = 0;
  v45 = 3;
  v46 = 0;
  v48 = 4;
  v49 = 0;
  v11 = 0;
  do
  {
    if ( (v20[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v15[0] = &Point;
      v15[1] = v20;
      v15[2] = &v11;
      if ( v22[12 * v4] )
      {
        MessageTime = GetMessageTime();
        v19[0] = &MessageTime;
        v19[1] = v15;
        v5 = 1;
        if ( *((_QWORD *)this + 20) )
        {
          v6 = 0;
          do
          {
            if ( v6 >= *((_DWORD *)this + 37) )
              break;
            v7 = (_DWORD *)(*((_QWORD *)this + 20) + 32LL * v6);
            if ( *v7 == 1 )
              v5 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___(
                     (__int64)v19,
                     (__int64)(v7 + 1),
                     (__int64)(v7 + 2));
            ++v6;
          }
          while ( v5 );
        }
      }
      else
      {
        v12[0] = GetMessageTime();
        p_Point = (tagPOINT *)v12;
        v17 = (struct tagRAWINPUT **)v15;
        v8 = 1;
        if ( *((_QWORD *)this + 20) )
        {
          v9 = 0;
          do
          {
            if ( v9 >= *((_DWORD *)this + 37) )
              break;
            v10 = (_DWORD *)(*((_QWORD *)this + 20) + 32LL * v9);
            if ( *v10 == 1 )
              v8 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___(
                     (__int64)&p_Point,
                     (__int64)(v10 + 1),
                     (__int64)(v10 + 2));
            ++v9;
          }
          while ( v8 );
        }
      }
      v3 = v50;
    }
    v4 = v11 + 1;
    v11 = v4;
  }
  while ( v4 < 0xA );
}
