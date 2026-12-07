/*
 * XREFs of ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     sub_1400415C5
 *     sub_1400418CC
 *     wil::details::lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___::_lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___
 *     wil::details::lambda_call__lambda_7689b35a0bf80f5507f5324595203735___::_lambda_call__lambda_7689b35a0bf80f5507f5324595203735___
 *     wil::details::lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___::_lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___
 *     wil::details::lambda_call__lambda_a04fe2ecc849ad478f9f5cbc88df212e___::_lambda_call__lambda_a04fe2ecc849ad478f9f5cbc88df212e___
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     memmove_s
 */

void __fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  errno_t v7; // eax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
  {
    goto LABEL_8;
  }
  if ( a2 == -1LL )
  {
    goto LABEL_8;
  }
  v5 = a1[1];
  if ( v2 > v5 )
  {
    goto LABEL_8;
  }
  v6 = v5 - v2;
  if ( !v6 )
  {
    goto LABEL_5;
  }
  v7 = memmove_s((void *const)(*a1 + 8 * a2), 8 * v6, (const void *const)(*a1 + 8 * v2), 8 * v6);
  switch ( v7 )
  {
    case 0:
      goto LABEL_5;
    case 12:
      ATL::AtlThrowImpl(-2147024882);
    case 22:
    case 34:
LABEL_8:
      ATL::AtlThrowImpl(-2147024809);
  }
  if ( v7 != 80 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
LABEL_5:
  --a1[1];
}
