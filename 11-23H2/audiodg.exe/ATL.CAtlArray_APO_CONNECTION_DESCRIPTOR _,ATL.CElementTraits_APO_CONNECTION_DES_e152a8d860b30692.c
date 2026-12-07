/*
 * XREFs of ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4APO_ACTIVATE_ORDER@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_DESCRIPTOR@@_K@Z
 *     ?SetCount@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAA_N_KH@Z
 *     memmove_s
 */

void __fastcall ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 *v10; // r9
  unsigned __int64 v11; // rcx
  errno_t v12; // eax

  v6 = a1[1];
  if ( a2 >= v6 )
  {
    v7 = a2 + 1;
    if ( ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
           (__int64)a1,
           a2 + 1) )
    {
      goto LABEL_3;
    }
LABEL_24:
    ATL::AtlThrowImpl(-2147024882);
  }
  if ( !ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
          (__int64)a1,
          v6 + 1) )
  {
    goto LABEL_24;
  }
  v7 = a2 + 1;
  v12 = memmove_s((void *const)(*a1 + 8 * (a2 + 1)), 8 * (v6 - a2), (const void *const)(*a1 + 8 * a2), 8 * (v6 - a2));
  if ( v12 )
  {
    if ( v12 == 12 )
    {
      goto LABEL_24;
    }
    if ( v12 == 22 || v12 == 34 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    if ( v12 != 80 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
  }
  ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::CallConstructors();
LABEL_3:
  v8 = a2;
  v9 = v7 - a2;
  if ( a2 < v7 )
  {
    if ( v9 < 2 )
    {
      goto LABEL_12;
    }
    v10 = (unsigned __int64 *)(*a1 + 8 * a2);
    if ( v10 <= a1 && v10 >= a1 )
    {
      goto LABEL_12;
    }
    if ( v10 <= a3 && v10 >= a3 )
    {
      goto LABEL_12;
    }
    v11 = v7 - (v9 & 1);
    do
    {
      v8 += 2LL;
    }
    while ( v8 < v11 );
    memset64(v10, *a3, (2 * ((v11 - a2 + 1) >> 1)) & 0x1FFFFFFFFFFFFFFFLL);
    while ( v8 < v7 )
    {
LABEL_12:
      *(_QWORD *)(*a1 + 8 * v8++) = *a3;
    }
  }
}
