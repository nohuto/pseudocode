/*
 * XREFs of ??$SafeRelease@UIConnectionPointContainer@@@@YAXPEAPEAUIConnectionPointContainer@@@Z @ 0x1800ED75C
 * Callers:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1800C461C (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1804A3008 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IConnectionPointContainer>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
