/*
 * XREFs of ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z
 *     ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CISFBand::Save(CISFBand *this, struct IStream *a2)
{
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  unsigned int v7; // r9d
  int v8; // edx
  int v9; // eax
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  __int16 v12; // cx
  struct _DPA *v13; // rdx
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+50h] [rbp-10h]

  v15 = 0LL;
  v14 = 0LL;
  v16 = 0;
  v4 = *((_QWORD *)this + 35);
  v5 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  if ( v4 )
  {
    v5 = 8;
  }
  v6 = *((_QWORD *)this + 36) == 0LL;
  DWORD1(v14) = v5;
  if ( !v6 && (*((_DWORD *)this + 110) & 0x20000) == 0 )
  {
    v5 = v4 != 0 ? 9 : 1;
    DWORD1(v14) = v5;
  }
  v7 = *((_DWORD *)this + 110);
  if ( (v7 & 0x400) != 0 && (*((_QWORD *)this + 44) || *((_QWORD *)this + 43)) )
  {
    v5 |= 0x100u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 1) != 0 )
  {
    v5 |= 2u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 0x100) != 0 )
  {
    v5 |= 0x40u;
    DWORD1(v14) = v5;
  }
  v8 = *((_DWORD *)this + 120);
  if ( (v8 & 8) != 0 )
  {
    v5 |= 0x80u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v5 |= 0x400u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v5 |= 0x800u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v5 |= 0x1000u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v5 |= 0x200u;
    v9 = *((_DWORD *)this + 124);
    DWORD1(v14) = v5;
    LODWORD(v15) = v9;
  }
  if ( (v8 & 0x40) != 0 )
  {
    HIDWORD(v15) = *((_DWORD *)this + 125);
    v16 = *((_DWORD *)this + 126);
    DWORD1(v14) = v5 | 0x2000;
  }
  DWORD2(v14) = *((_DWORD *)this + 127);
  lpVtbl = a2->lpVtbl;
  WORD6(v14) = (v7 >> 27) & 3;
  LODWORD(v14) = 1835042;
  result = ((__int64 (__fastcall *)(struct IStream *, __int128 *, __int64, _QWORD))lpVtbl->Write)(a2, &v14, 28LL, 0LL);
  if ( (int)result >= 0 )
  {
    v12 = WORD2(v14);
    if ( (BYTE4(v14) & 8) != 0 )
    {
      result = SavePidlAsLink(*((struct IUnknown **)this - 3), a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 35));
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = WORD2(v14);
    }
    if ( (v12 & 1) != 0 )
    {
      result = SaveIsfToStream(*((struct IShellFolder **)this + 36), a2);
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = WORD2(v14);
    }
    if ( (v12 & 0x100) != 0 )
    {
      v13 = (struct _DPA *)*((_QWORD *)this + 44);
      if ( !v13 )
      {
        v13 = (struct _DPA *)*((_QWORD *)this + 43);
      }
      return OrderList_SaveToStream(a2, v13, *((struct IShellFolder **)this + 36));
    }
  }
  return result;
}
