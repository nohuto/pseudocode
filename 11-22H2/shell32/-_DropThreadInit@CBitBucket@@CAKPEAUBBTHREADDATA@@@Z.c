/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040F22C
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040F0F0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DragQueryInfo @ 0x18024B3E0 (DragQueryInfo.c)
 *     TransferDelete @ 0x1802A6F64 (TransferDelete.c)
 *     PathIsShortcutToProgram @ 0x1802D400C (PathIsShortcutToProgram.c)
 */

__int64 __fastcall CBitBucket::_DropThreadInit(struct BBTHREADDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // esi
  __int64 v5; // r15
  struct _GUID *v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // r8d
  int v10[4]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h]
  __int16 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+54h] [rbp-2Ch]
  int v16; // [rsp+58h] [rbp-28h]
  STGMEDIUM v17; // [rsp+60h] [rbp-20h] BYREF

  v14 = 1;
  v12 = 15;
  v2 = *((_QWORD *)a1 + 2);
  v3 = -1LL;
  v13 = 0LL;
  v15 = -1;
  v16 = 1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v2 + 24LL))(v2, &v12, &v17) >= 0 )
  {
    v10[0] = 32;
    if ( (unsigned int)DragQueryInfo(v17.hBitmap, (__int64)v10) )
    {
      v4 = 8;
      v5 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
      v6 = (struct _GUID *)pv;
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v5 + 128LL))(v5, pv) )
        goto LABEL_8;
      if ( v6 )
      {
        do
          ++v3;
        while ( *((_WORD *)&v6->Data1 + v3) );
        if ( !*((_WORD *)&v6->Data1 + v3 + 1) && (unsigned int)PathIsShortcutToProgram(v6) )
LABEL_8:
          v4 = 1;
      }
      v7 = DataObj_GetDWORD(*((struct IDataObject **)a1 + 2), (unsigned __int16)word_180824644, 0) & 8;
      if ( (*(unsigned int (__fastcall **)(__int64, struct _GUID *, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, v6, 0LL) )
      {
        v8 = v4 | 0x10;
        if ( !(_DWORD)v7 )
          v8 = v4;
        TransferDelete(*((_QWORD *)a1 + 1), v17.hBitmap, v8);
      }
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(v6);
    }
    ReleaseStgMedium(&v17);
  }
  return 0LL;
}
