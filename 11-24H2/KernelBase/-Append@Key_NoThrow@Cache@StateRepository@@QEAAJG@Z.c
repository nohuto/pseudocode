/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x18007FF80
 * Callers:
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079808 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18007FBA4 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18007FBA4.c)
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x1801246C4 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180156684 (-ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801598CC (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180086C70 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rdi
  void *v6; // rax
  void *v7; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 65) + 2LL;
  if ( v4 <= *((_QWORD *)this + 66) )
    goto LABEL_2;
  v6 = (void *)SRCache_AllocStringBuffer((unsigned int)v4, a2, a3);
  v7 = v6;
  if ( v6 )
  {
    memcpy_0(v6, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      this,
      v7);
    *((_QWORD *)this + 67) = *(_QWORD *)this;
    *((_QWORD *)this + 66) = v4;
LABEL_2:
    *(_DWORD *)(*((_QWORD *)this + 67) + 2LL * (*((_QWORD *)this + 65))++) = 94;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17D,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
