/*
 * XREFs of _anonymous_namespace_::PackedStringArrayBuilder::Append
 * Callers:
 *     _anonymous_namespace_::SendFramesReport
 * Callees:
 *     ??$_Emplace_reallocate@E@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAE$$QEAE@Z
 */

void __fastcall anonymous_namespace_::PackedStringArrayBuilder::Append(_DWORD *a1, char *a2)
{
  _QWORD *v2; // rsi
  char *v3; // rdi
  _QWORD *v4; // rcx
  char *v5; // rbx
  char *v6; // rdx
  char v7; // al
  char v8; // [rsp+30h] [rbp+8h] BYREF

  ++*a1;
  v2 = a1 + 2;
  v3 = a2;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
  {
    v4 = *(_QWORD **)a2;
  }
  v5 = (char *)v4 + *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
  {
    v3 = *(char **)a2;
  }
  while ( 1 )
  {
    v6 = (char *)v2[1];
    if ( v3 == v5 )
    {
      break;
    }
    v7 = *v3;
    v8 = *v3;
    if ( v6 == (char *)v2[2] )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(v2, v6, &v8);
    }
    else
    {
      *v6 = v7;
      ++v2[1];
    }
    ++v3;
  }
  v8 = 0;
  if ( v6 == (char *)v2[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(v2, v6, &v8);
  }
  else
  {
    *v6 = 0;
    ++v2[1];
  }
}
