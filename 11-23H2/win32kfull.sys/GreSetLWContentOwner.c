/*
 * XREFs of GreSetLWContentOwner
 * Callers:
 *     ChangeWindowBitmapOwner
 * Callees:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0SEMOBJEXORSHARED@@QEAA@PEAUHSEMAPHORE__@@H@Z
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     GreSetBitmapContentOwner
 *     IsDwmActive
 */

__int64 __fastcall GreSetLWContentOwner(Gre::Base *a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rdx
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  _BYTE v15[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = a2;
  v5 = 0;
  v6 = Gre::Base::Globals(a1);
  UserGetHDEV();
  v7 = *((_QWORD *)v6 + 9);
  LODWORD(v16) = 0;
  SEMOBJEXORSHARED::SEMOBJEXORSHARED((SEMOBJEXORSHARED *)v15, v7, 1);
  if ( IsDwmActive(v8) )
  {
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v17, (HWND)a1);
    v9 = v17;
    if ( v17 )
    {
      v10 = *(_QWORD *)(v17 + 144);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 184);
        v5 = 1;
        v12 = v11 - 24;
        v13 = -v11;
        if ( (v12 & -(__int64)(v13 != 0)) != 0 )
        {
          v5 = GreSetBitmapContentOwner(*(_QWORD *)(v12 & -(__int64)(v13 != 0)), -1LL, a3);
        }
      }
      if ( v9 )
      {
        DEC_SHARE_REF_CNT(v9);
      }
    }
  }
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v15);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v16);
  return v5;
}
