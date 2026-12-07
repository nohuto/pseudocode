/*
 * XREFs of ?bHobbyize@WIDEPENOBJ@@AEAAHQEAVEVECTORFX@@@Z
 * Callers:
 *     ?bPolygonizePen@WIDEPENOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 * Callees:
 *     ?bBeginFigure@WIDEPATHOBJ@@QEAAHXZ
 *     ?vAddPoint@WIDEPATHOBJ@@QEAAXPEBU_POINTFIX@@H@Z
 *     ?vEndFigure@WIDEPATHOBJ@@QEAAXXZ
 */

__int64 __fastcall WIDEPENOBJ::bHobbyize(WIDEPENOBJ *this, struct EVECTORFX *const a2)
{
  int v3; // r8d
  const struct _POINTFIX **v4; // rbx
  unsigned int *v5; // rdi
  const struct _POINTFIX *v6; // rbx
  const struct _POINTFIX *v7; // rdi
  const struct _POINTFIX *v8; // rdx
  __int64 result; // rax

  v3 = *((_DWORD *)a2 + 1) * *((_DWORD *)a2 + 1) + *(_DWORD *)a2 * *(_DWORD *)a2;
  if ( v3 >= 10816 )
  {
    return 0LL;
  }
  if ( v3 >= 576 )
  {
    if ( v3 >= 1600 )
    {
      if ( v3 >= 3136 )
      {
        if ( v3 >= 5184 )
        {
          if ( v3 >= 7744 )
          {
            v4 = (const struct _POINTFIX **)&off_1C0310990;
            v5 = (unsigned int *)&unk_1C0310998;
          }
          else
          {
            v4 = (const struct _POINTFIX **)&off_1C0310980;
            v5 = (unsigned int *)&unk_1C0310988;
          }
        }
        else
        {
          v4 = (const struct _POINTFIX **)&off_1C0310970;
          v5 = (unsigned int *)&unk_1C0310978;
        }
      }
      else
      {
        v4 = (const struct _POINTFIX **)&off_1C0310960;
        v5 = (unsigned int *)&unk_1C0310968;
      }
    }
    else
    {
      v4 = (const struct _POINTFIX **)&off_1C0310950;
      v5 = (unsigned int *)&unk_1C0310958;
    }
  }
  else
  {
    v4 = (const struct _POINTFIX **)&off_1C0310940;
    v5 = (unsigned int *)&unk_1C0310948;
  }
  if ( !(unsigned int)WIDEPATHOBJ::bBeginFigure(this) )
  {
    return 0LL;
  }
  v6 = *v4;
  v7 = &v6[*v5];
  while ( v6 < v7 )
  {
    v8 = v6++;
    WIDEPATHOBJ::vAddPoint(this, v8);
  }
  WIDEPATHOBJ::vEndFigure(this);
  result = 1LL;
  *((_DWORD *)this + 38) = 1;
  return result;
}
