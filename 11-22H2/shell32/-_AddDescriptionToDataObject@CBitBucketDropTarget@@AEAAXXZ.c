/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x18040E8FC
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040CC10 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18040CCA0 (-DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall CBitBucketDropTarget::_AddDescriptionToDataObject(CBitBucketDropTarget *this)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  __int16 v6; // di
  struct IDataObject *v7; // rsi
  HGLOBAL v8; // rax
  void *v9; // rbx
  _OWORD *v10; // r8
  int *v11; // rax
  __int64 v12; // r9
  __int128 v13; // xmm1
  int v14; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  char v16; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( *((_DWORD *)this + 16) && *((_QWORD *)this + 7) )
  {
    memset_0(Buffer, 0, 0x410uLL);
    KeyState = GetKeyState(16);
    v3 = g_hinst;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      v14 = 7;
      v5 = 4147;
    }
    else
    {
      v14 = 2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      v3 = g_hinst;
      v4 = (WCHAR *)&v16;
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    v6 = g_cfDropDescription;
    v7 = (struct IDataObject *)*((_QWORD *)this + 7);
    v8 = GlobalAlloc(0x40u, 0x414uLL);
    v9 = v8;
    if ( v8 )
    {
      v10 = v8;
      v11 = &v14;
      v12 = 8LL;
      do
      {
        *v10 = *(_OWORD *)v11;
        v10[1] = *((_OWORD *)v11 + 1);
        v10[2] = *((_OWORD *)v11 + 2);
        v10[3] = *((_OWORD *)v11 + 3);
        v10[4] = *((_OWORD *)v11 + 4);
        v10[5] = *((_OWORD *)v11 + 5);
        v10[6] = *((_OWORD *)v11 + 6);
        v10 += 8;
        v13 = *((_OWORD *)v11 + 7);
        v11 += 32;
        *(v10 - 1) = v13;
        --v12;
      }
      while ( v12 );
      *v10 = *(_OWORD *)v11;
      *((_DWORD *)v10 + 4) = v11[4];
      if ( (int)DataObj_SetGlobalWithIndex(v7, v6, v9) < 0 )
        GlobalFree(v9);
    }
  }
}
