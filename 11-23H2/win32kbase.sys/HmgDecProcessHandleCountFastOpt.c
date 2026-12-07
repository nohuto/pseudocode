/*
 * XREFs of HmgDecProcessHandleCountFastOpt
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     HmgDecProcessHandleCount
 * Callees:
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetW32ProcessFromId@@YAPEAU_W32PROCESS@@KPEAPEAU_EPROCESS@@@Z
 */

void __fastcall HmgDecProcessHandleCountFastOpt(struct Gre::Base::SESSION_GLOBALS *a1, int a2)
{
  struct _W32PROCESS *W32ProcessFromId; // rbx
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v5; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 && a2 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(a2, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v5, a1);
      --*((_DWORD *)W32ProcessFromId + 15);
      MLOCKFAST::~MLOCKFAST(&v5);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
}
