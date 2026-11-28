/*
 * XREFs of ?GetUnsupportedLogicalViewIdsFromSupportedViewsEnum@@YA?AV?$vector@IV?$allocator@I@std@@@std@@W4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@@Z @ 0x1805697FC
 * Callers:
 *     _lambda_16c53df8719282c89666fc44e0c1c168_::operator() @ 0x18012C0A8 (_lambda_16c53df8719282c89666fc44e0c1c168_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@QEAAPEAIQEAI$$QEAI@Z @ 0x180569640 (--$_Emplace_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@QEAAPEAIQEAI$$QEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GetUnsupportedLogicalViewIdsFromSupportedViewsEnum(_QWORD *a1, int a2)
{
  char v2; // di
  _BYTE *v4; // r8
  _BYTE *v5; // rcx
  _BYTE *v6; // rcx
  _BYTE *v7; // rcx
  _BYTE *v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  _BYTE *v12; // [rsp+40h] [rbp-10h]

  v2 = a2;
  v10[0] = a1;
  v4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    if ( (a2 & 2) == 0 )
    {
      LODWORD(v10[0]) = 28747;
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, 0LL, v10);
      v4 = v12;
    }
    v5 = (_BYTE *)*((_QWORD *)&v11 + 1);
    if ( (v2 & 4) == 0 )
    {
      LODWORD(v10[0]) = 28748;
      if ( *((_BYTE **)&v11 + 1) == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, *((_BYTE **)&v11 + 1), v10);
        v4 = v12;
        v5 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        **((_DWORD **)&v11 + 1) = 28748;
        v5 += 4;
        *((_QWORD *)&v11 + 1) = v5;
      }
    }
    if ( (v2 & 0x10) == 0 )
    {
      LODWORD(v10[0]) = 28753;
      if ( v5 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v5, v10);
        v4 = v12;
        v5 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v5 = 28753;
        v5 += 4;
        *((_QWORD *)&v11 + 1) = v5;
      }
    }
    if ( (v2 & 0x20) == 0 )
    {
      LODWORD(v10[0]) = 28754;
      if ( v5 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v5, v10);
        v4 = v12;
        v5 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v5 = 28754;
        v5 += 4;
        *((_QWORD *)&v11 + 1) = v5;
      }
    }
    if ( (v2 & 8) == 0 )
    {
      LODWORD(v10[0]) = 28749;
      if ( v5 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v5, v10);
        v4 = v12;
        v6 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v5 = 28749;
        v6 = v5 + 4;
        *((_QWORD *)&v11 + 1) = v6;
      }
      LODWORD(v10[0]) = 28751;
      if ( v6 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v6, v10);
        v4 = v12;
        v7 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v6 = 28751;
        v7 = v6 + 4;
        *((_QWORD *)&v11 + 1) = v7;
      }
      LODWORD(v10[0]) = 28750;
      if ( v7 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v7, v10);
        v4 = v12;
        v8 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v7 = 28750;
        v8 = v7 + 4;
        *((_QWORD *)&v11 + 1) = v8;
      }
      LODWORD(v10[0]) = 28752;
      if ( v8 == v4 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)&v11, v8, v10);
        v4 = v12;
        v5 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      else
      {
        *(_DWORD *)v8 = 28752;
        v5 = v8 + 4;
      }
    }
    *a1 = v11;
    a1[1] = v5;
    a1[2] = v4;
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return a1;
}
