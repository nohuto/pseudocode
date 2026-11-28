/*
 * XREFs of ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180020A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@NineBltter@@QEAAXXZ @ 0x180020B90 (-Draw@NineBltter@@QEAAXXZ.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180020EC8 (-IndexForSize@@YAKKH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC a2)
{
  HDC v4; // rcx
  HGDIOBJ v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  HDC CompatibleDC; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF

  v4 = (HDC)*((_QWORD *)this + 11);
  if ( v4 || (CompatibleDC = CreateCompatibleDC(a2), *((_QWORD *)this + 11) = CompatibleDC, (v4 = CompatibleDC) != 0LL) )
  {
    v5 = SelectObject(v4, *((HGDIOBJ *)this + 10));
    v13 = *(_OWORD *)((char *)this + 28);
    DWORD2(v13) = *((_DWORD *)this + 5) + *((_DWORD *)this + 17);
    HIDWORD(v13) = *((_DWORD *)this + 6) + *((_DWORD *)this + 18);
    v6 = 16LL * IndexForSize(*((_DWORD *)this + 24), *((_DWORD *)this + 24));
    v7 = *((_QWORD *)this + 11);
    v11[0] = a2;
    v11[1] = v7;
    v11[2] = (char *)&unk_180677570 + v6;
    v11[4] = &v13;
    v11[3] = (char *)this + 12;
    v12 = v8;
    NineBltter::Draw((NineBltter *)v11);
    SelectObject(*((HDC *)this + 11), v5);
  }
  return 0LL;
}
