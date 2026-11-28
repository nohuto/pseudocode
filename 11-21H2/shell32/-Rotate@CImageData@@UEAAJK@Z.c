/*
 * XREFs of ?Rotate@CImageData@@UEAAJK@Z @ 0x18033C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180035220 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x18033DC7C (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Rotate(CImageData *this, int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  const struct _GUID *v11; // rdx
  int active; // eax

  v5 = CImageData::_EnsureImage(this);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( *(_DWORD *)(v4 + 128) )
    return 2147745793LL;
  switch ( a2 )
  {
    case 0:
      return 1;
    case 90:
      v7 = 1;
LABEL_12:
      if ( !v5 )
      {
        v8 = *(_QWORD *)(v4 + 112);
        if ( v8 )
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        else
          v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 8LL))(*((_QWORD *)this + 13));
        v10 = v9;
        if ( v9 )
        {
          v11 = &FrameDimensionTime;
          if ( !*((_DWORD *)this + 32) )
            v11 = &FrameDimensionPage;
          active = GdipImageSelectActiveFrame(*(_QWORD *)(v9 + 8), v11, *((unsigned int *)this + 41));
          if ( active || (active = GdipImageRotateFlip(*(_QWORD *)(v10 + 8), v7)) != 0 )
          {
            *(_DWORD *)(v10 + 16) = active;
            (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            v5 = 0;
            *((_DWORD *)this + 30) = (a2 + *((_DWORD *)this + 30)) % 0x168u;
            CImageData::_SetEditImage(this, (struct Image *)v10);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      return (unsigned int)v5;
    case 180:
      v7 = 2;
      goto LABEL_12;
    case 270:
      v7 = 3;
      goto LABEL_12;
  }
  return (unsigned int)-2147024809;
}
