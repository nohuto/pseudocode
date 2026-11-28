/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C00C85A0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C00014E4 (McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWrite.c)
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0038260 (__chkstk_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     FsLibIoFailureSummarizeTable @ 0x1C00C9FB0 (FsLibIoFailureSummarizeTable.c)
 *     FsLibIoFailureCleanupSummary @ 0x1C0158238 (FsLibIoFailureCleanupSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

_OWORD *__fastcall NtfsTelemetryPeriodicVolume(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  _QWORD *v4; // r13
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r13
  __int64 *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdi
  signed __int64 v24; // rsi
  _OWORD *result; // rax
  int v26; // r8d
  _DWORD *v27; // r9
  unsigned __int16 v28; // r10
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r10
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r10
  __int64 v36; // rax
  _OWORD *v37; // rcx
  __int64 v38; // rdx
  __int32 v39; // ebx
  __int32 v40; // edi
  __int32 v41; // r14d
  __int32 v42; // r13d
  int v43; // r9d
  int v44; // r10d
  int v45; // r11d
  __int32 v46; // [rsp+260h] [rbp-E88h]
  char v47[4]; // [rsp+264h] [rbp-E84h] BYREF
  __int32 v48; // [rsp+268h] [rbp-E80h]
  __int32 v49; // [rsp+26Ch] [rbp-E7Ch]
  __int32 v50; // [rsp+270h] [rbp-E78h]
  __int32 v51; // [rsp+274h] [rbp-E74h]
  __int16 v52; // [rsp+278h] [rbp-E70h] BYREF
  unsigned __int16 v53; // [rsp+27Ch] [rbp-E6Ch] BYREF
  unsigned __int16 v54; // [rsp+280h] [rbp-E68h] BYREF
  unsigned __int16 v55; // [rsp+284h] [rbp-E64h] BYREF
  unsigned __int16 v56; // [rsp+288h] [rbp-E60h] BYREF
  unsigned __int16 v57; // [rsp+28Ch] [rbp-E5Ch] BYREF
  unsigned __int16 v58; // [rsp+290h] [rbp-E58h] BYREF
  unsigned __int16 v59; // [rsp+294h] [rbp-E54h] BYREF
  __int32 v60; // [rsp+298h] [rbp-E50h]
  unsigned __int64 v61; // [rsp+2A0h] [rbp-E48h]
  __int32 v62; // [rsp+2A8h] [rbp-E40h]
  __int32 v63; // [rsp+2ACh] [rbp-E3Ch]
  __int64 v64; // [rsp+2B0h] [rbp-E38h]
  __int64 v65; // [rsp+2B8h] [rbp-E30h]
  unsigned __int64 v66; // [rsp+2C0h] [rbp-E28h]
  __int64 v67; // [rsp+2C8h] [rbp-E20h]
  __int64 v68; // [rsp+2D0h] [rbp-E18h]
  __int64 v69; // [rsp+2D8h] [rbp-E10h]
  int v70; // [rsp+2E0h] [rbp-E08h] BYREF
  int v71; // [rsp+2E4h] [rbp-E04h] BYREF
  int v72; // [rsp+2E8h] [rbp-E00h] BYREF
  int v73; // [rsp+2ECh] [rbp-DFCh] BYREF
  int v74; // [rsp+2F0h] [rbp-DF8h] BYREF
  int v75; // [rsp+2F4h] [rbp-DF4h] BYREF
  int v76; // [rsp+2F8h] [rbp-DF0h] BYREF
  int v77; // [rsp+2FCh] [rbp-DECh] BYREF
  int v78; // [rsp+300h] [rbp-DE8h] BYREF
  int v79; // [rsp+304h] [rbp-DE4h] BYREF
  int v80; // [rsp+308h] [rbp-DE0h] BYREF
  int v81; // [rsp+30Ch] [rbp-DDCh] BYREF
  __int32 v82; // [rsp+310h] [rbp-DD8h] BYREF
  __int32 v83; // [rsp+314h] [rbp-DD4h] BYREF
  int v84; // [rsp+318h] [rbp-DD0h] BYREF
  __int32 v85; // [rsp+31Ch] [rbp-DCCh] BYREF
  __int32 v86; // [rsp+320h] [rbp-DC8h] BYREF
  int v87; // [rsp+324h] [rbp-DC4h] BYREF
  __int64 v88; // [rsp+328h] [rbp-DC0h] BYREF
  int v89; // [rsp+330h] [rbp-DB8h] BYREF
  __int32 v90; // [rsp+334h] [rbp-DB4h] BYREF
  int v91; // [rsp+338h] [rbp-DB0h] BYREF
  int v92; // [rsp+33Ch] [rbp-DACh] BYREF
  int v93; // [rsp+340h] [rbp-DA8h] BYREF
  int v94; // [rsp+344h] [rbp-DA4h] BYREF
  __int128 v95; // [rsp+348h] [rbp-DA0h]
  __int128 v96; // [rsp+358h] [rbp-D90h]
  __int128 v97; // [rsp+368h] [rbp-D80h]
  _OWORD v98[7]; // [rsp+380h] [rbp-D68h] BYREF
  __int64 v99; // [rsp+3F0h] [rbp-CF8h]
  __int64 v100; // [rsp+3F8h] [rbp-CF0h]
  __int64 v101; // [rsp+400h] [rbp-CE8h]
  __int64 v102; // [rsp+408h] [rbp-CE0h]
  __int64 v103; // [rsp+410h] [rbp-CD8h]
  __int64 v104; // [rsp+418h] [rbp-CD0h]
  __int64 v105; // [rsp+420h] [rbp-CC8h]
  __int64 v106; // [rsp+428h] [rbp-CC0h]
  __int64 v107; // [rsp+430h] [rbp-CB8h]
  __int64 v108; // [rsp+438h] [rbp-CB0h]
  __int64 v109; // [rsp+440h] [rbp-CA8h]
  __int64 v110; // [rsp+448h] [rbp-CA0h]
  __int64 v111; // [rsp+450h] [rbp-C98h]
  __int64 v112; // [rsp+458h] [rbp-C90h]
  __int64 v113; // [rsp+460h] [rbp-C88h]
  __int64 v114; // [rsp+468h] [rbp-C80h]
  __int64 v115; // [rsp+470h] [rbp-C78h]
  __int64 v116; // [rsp+478h] [rbp-C70h]
  __int64 v117; // [rsp+480h] [rbp-C68h]
  __int64 v118; // [rsp+488h] [rbp-C60h]
  __int64 v119; // [rsp+490h] [rbp-C58h]
  __int64 v120; // [rsp+498h] [rbp-C50h]
  __int64 v121; // [rsp+4A0h] [rbp-C48h]
  __int64 v122; // [rsp+4A8h] [rbp-C40h]
  __int64 v123; // [rsp+4B0h] [rbp-C38h]
  __int64 v124; // [rsp+4B8h] [rbp-C30h]
  __int64 v125; // [rsp+4C0h] [rbp-C28h]
  unsigned __int64 v126; // [rsp+4C8h] [rbp-C20h]
  unsigned __int64 v127; // [rsp+4D0h] [rbp-C18h]
  PVOID P[2]; // [rsp+4D8h] [rbp-C10h] BYREF
  __int64 v129; // [rsp+4E8h] [rbp-C00h]
  __int64 v130; // [rsp+4F0h] [rbp-BF8h]
  _QWORD v131[62]; // [rsp+500h] [rbp-BE8h] BYREF
  __int64 v132; // [rsp+6F0h] [rbp-9F8h] BYREF
  __int64 v133; // [rsp+6F8h] [rbp-9F0h] BYREF
  __int64 v134; // [rsp+700h] [rbp-9E8h] BYREF
  __int64 v135; // [rsp+708h] [rbp-9E0h] BYREF
  __int64 v136; // [rsp+710h] [rbp-9D8h] BYREF
  __int64 v137; // [rsp+718h] [rbp-9D0h] BYREF
  __int64 v138; // [rsp+720h] [rbp-9C8h] BYREF
  __int64 v139; // [rsp+728h] [rbp-9C0h] BYREF
  __int64 v140; // [rsp+730h] [rbp-9B8h] BYREF
  __int64 v141; // [rsp+738h] [rbp-9B0h] BYREF
  __int64 v142; // [rsp+740h] [rbp-9A8h] BYREF
  __int64 v143; // [rsp+748h] [rbp-9A0h] BYREF
  __int64 v144; // [rsp+750h] [rbp-998h] BYREF
  __int64 v145; // [rsp+758h] [rbp-990h] BYREF
  __int64 v146; // [rsp+760h] [rbp-988h] BYREF
  __int64 v147; // [rsp+768h] [rbp-980h] BYREF
  __int64 v148; // [rsp+770h] [rbp-978h] BYREF
  __int64 v149; // [rsp+778h] [rbp-970h] BYREF
  __int64 v150; // [rsp+780h] [rbp-968h] BYREF
  __int64 v151; // [rsp+788h] [rbp-960h] BYREF
  __int64 v152; // [rsp+790h] [rbp-958h] BYREF
  __int64 v153; // [rsp+798h] [rbp-950h] BYREF
  _QWORD v154[3]; // [rsp+7A0h] [rbp-948h] BYREF
  unsigned __int64 v155; // [rsp+7B8h] [rbp-930h]
  signed __int64 v156; // [rsp+7C0h] [rbp-928h]
  __int64 v157; // [rsp+7C8h] [rbp-920h] BYREF
  signed __int64 v158; // [rsp+7D0h] [rbp-918h] BYREF
  __int64 v159; // [rsp+7D8h] [rbp-910h] BYREF
  __int64 v160; // [rsp+7E0h] [rbp-908h] BYREF
  __int64 v161; // [rsp+7E8h] [rbp-900h] BYREF
  __int64 v162; // [rsp+7F0h] [rbp-8F8h] BYREF
  __int64 v163; // [rsp+7F8h] [rbp-8F0h] BYREF
  __int64 v164; // [rsp+800h] [rbp-8E8h] BYREF
  __int64 v165; // [rsp+808h] [rbp-8E0h] BYREF
  __int64 v166; // [rsp+810h] [rbp-8D8h] BYREF
  __int64 v167; // [rsp+818h] [rbp-8D0h] BYREF
  __int64 v168; // [rsp+820h] [rbp-8C8h] BYREF
  __int64 v169; // [rsp+828h] [rbp-8C0h] BYREF
  __int64 v170; // [rsp+830h] [rbp-8B8h] BYREF
  __int64 v171; // [rsp+838h] [rbp-8B0h] BYREF
  __int64 v172; // [rsp+840h] [rbp-8A8h] BYREF
  __int64 v173; // [rsp+848h] [rbp-8A0h] BYREF
  __int64 v174; // [rsp+850h] [rbp-898h] BYREF
  __int64 v175; // [rsp+858h] [rbp-890h] BYREF
  __int64 v176; // [rsp+860h] [rbp-888h] BYREF
  __int64 v177; // [rsp+868h] [rbp-880h] BYREF
  __int64 v178; // [rsp+870h] [rbp-878h] BYREF
  __int64 v179; // [rsp+878h] [rbp-870h] BYREF
  __int64 v180; // [rsp+880h] [rbp-868h] BYREF
  __int64 v181; // [rsp+888h] [rbp-860h] BYREF
  __int64 v182; // [rsp+890h] [rbp-858h] BYREF
  __int64 v183; // [rsp+898h] [rbp-850h] BYREF
  __int64 v184; // [rsp+8A0h] [rbp-848h] BYREF
  __int64 v185; // [rsp+8A8h] [rbp-840h] BYREF
  __int64 v186; // [rsp+8B0h] [rbp-838h] BYREF
  __int64 v187; // [rsp+8B8h] [rbp-830h] BYREF
  __int64 v188; // [rsp+8C0h] [rbp-828h] BYREF
  __int64 v189; // [rsp+8C8h] [rbp-820h] BYREF
  __int64 v190; // [rsp+8D0h] [rbp-818h] BYREF
  __int64 v191; // [rsp+8D8h] [rbp-810h] BYREF
  __int64 v192; // [rsp+8E0h] [rbp-808h] BYREF
  __int64 v193; // [rsp+8E8h] [rbp-800h] BYREF
  __int64 v194; // [rsp+8F0h] [rbp-7F8h] BYREF
  __int64 v195; // [rsp+8F8h] [rbp-7F0h] BYREF
  __int64 v196; // [rsp+900h] [rbp-7E8h] BYREF
  __int64 v197; // [rsp+910h] [rbp-7D8h] BYREF
  __int64 v198; // [rsp+918h] [rbp-7D0h]
  __int64 v199; // [rsp+920h] [rbp-7C8h]
  __int64 v200; // [rsp+928h] [rbp-7C0h]
  __int64 v201; // [rsp+930h] [rbp-7B8h]
  __int64 v202; // [rsp+938h] [rbp-7B0h]
  __int64 v203; // [rsp+940h] [rbp-7A8h]
  __int64 v204; // [rsp+948h] [rbp-7A0h]
  __int64 v205; // [rsp+950h] [rbp-798h]
  __int64 v206; // [rsp+958h] [rbp-790h]
  __int64 v207; // [rsp+960h] [rbp-788h]
  __int64 v208; // [rsp+968h] [rbp-780h]
  __int64 v209; // [rsp+970h] [rbp-778h]
  __int64 v210; // [rsp+978h] [rbp-770h]
  __int64 v211; // [rsp+980h] [rbp-768h]
  char v212[32]; // [rsp+990h] [rbp-758h] BYREF
  __int64 *v213; // [rsp+9B0h] [rbp-738h]
  int v214; // [rsp+9B8h] [rbp-730h]
  int v215; // [rsp+9BCh] [rbp-72Ch]
  __int64 v216; // [rsp+9C0h] [rbp-728h]
  int v217; // [rsp+9C8h] [rbp-720h]
  int v218; // [rsp+9CCh] [rbp-71Ch]
  int *v219; // [rsp+9D0h] [rbp-718h]
  __int64 v220; // [rsp+9D8h] [rbp-710h]
  __int64 v221; // [rsp+9E0h] [rbp-708h]
  __int64 v222; // [rsp+9E8h] [rbp-700h]
  __int64 v223; // [rsp+9F0h] [rbp-6F8h]
  __int64 v224; // [rsp+9F8h] [rbp-6F0h]
  __int64 v225; // [rsp+A00h] [rbp-6E8h]
  __int64 v226; // [rsp+A08h] [rbp-6E0h]
  int *v227; // [rsp+A10h] [rbp-6D8h]
  __int64 v228; // [rsp+A18h] [rbp-6D0h]
  int *v229; // [rsp+A20h] [rbp-6C8h]
  __int64 v230; // [rsp+A28h] [rbp-6C0h]
  __int64 *v231; // [rsp+A30h] [rbp-6B8h]
  __int64 v232; // [rsp+A38h] [rbp-6B0h]
  int *v233; // [rsp+A40h] [rbp-6A8h]
  __int64 v234; // [rsp+A48h] [rbp-6A0h]
  __int64 *v235; // [rsp+A50h] [rbp-698h]
  __int64 v236; // [rsp+A58h] [rbp-690h]
  __int64 *v237; // [rsp+A60h] [rbp-688h]
  __int64 v238; // [rsp+A68h] [rbp-680h]
  __int64 *v239; // [rsp+A70h] [rbp-678h]
  __int64 v240; // [rsp+A78h] [rbp-670h]
  __int64 *v241; // [rsp+A80h] [rbp-668h]
  __int64 v242; // [rsp+A88h] [rbp-660h]
  __int64 *v243; // [rsp+A90h] [rbp-658h]
  __int64 v244; // [rsp+A98h] [rbp-650h]
  __int64 *v245; // [rsp+AA0h] [rbp-648h]
  __int64 v246; // [rsp+AA8h] [rbp-640h]
  __int64 *v247; // [rsp+AB0h] [rbp-638h]
  __int64 v248; // [rsp+AB8h] [rbp-630h]
  __int64 *v249; // [rsp+AC0h] [rbp-628h]
  __int64 v250; // [rsp+AC8h] [rbp-620h]
  __int64 *v251; // [rsp+AD0h] [rbp-618h]
  __int64 v252; // [rsp+AD8h] [rbp-610h]
  __int64 *v253; // [rsp+AE0h] [rbp-608h]
  __int64 v254; // [rsp+AE8h] [rbp-600h]
  __int64 *v255; // [rsp+AF0h] [rbp-5F8h]
  __int64 v256; // [rsp+AF8h] [rbp-5F0h]
  int *v257; // [rsp+B00h] [rbp-5E8h]
  __int64 v258; // [rsp+B08h] [rbp-5E0h]
  int *v259; // [rsp+B10h] [rbp-5D8h]
  __int64 v260; // [rsp+B18h] [rbp-5D0h]
  __int64 *v261; // [rsp+B20h] [rbp-5C8h]
  __int64 v262; // [rsp+B28h] [rbp-5C0h]
  int *v263; // [rsp+B30h] [rbp-5B8h]
  __int64 v264; // [rsp+B38h] [rbp-5B0h]
  int *v265; // [rsp+B40h] [rbp-5A8h]
  __int64 v266; // [rsp+B48h] [rbp-5A0h]
  int *v267; // [rsp+B50h] [rbp-598h]
  __int64 v268; // [rsp+B58h] [rbp-590h]
  int *v269; // [rsp+B60h] [rbp-588h]
  __int64 v270; // [rsp+B68h] [rbp-580h]
  __int64 *v271; // [rsp+B70h] [rbp-578h]
  __int64 v272; // [rsp+B78h] [rbp-570h]
  __int64 *v273; // [rsp+B80h] [rbp-568h]
  __int64 v274; // [rsp+B88h] [rbp-560h]
  __int64 *v275; // [rsp+B90h] [rbp-558h]
  __int64 v276; // [rsp+B98h] [rbp-550h]
  __int64 *v277; // [rsp+BA0h] [rbp-548h]
  __int64 v278; // [rsp+BA8h] [rbp-540h]
  __int64 *v279; // [rsp+BB0h] [rbp-538h]
  __int64 v280; // [rsp+BB8h] [rbp-530h]
  __int64 *v281; // [rsp+BC0h] [rbp-528h]
  __int64 v282; // [rsp+BC8h] [rbp-520h]
  __int64 *v283; // [rsp+BD0h] [rbp-518h]
  __int64 v284; // [rsp+BD8h] [rbp-510h]
  __int64 *v285; // [rsp+BE0h] [rbp-508h]
  __int64 v286; // [rsp+BE8h] [rbp-500h]
  __int64 *v287; // [rsp+BF0h] [rbp-4F8h]
  __int64 v288; // [rsp+BF8h] [rbp-4F0h]
  __int64 *v289; // [rsp+C00h] [rbp-4E8h]
  __int64 v290; // [rsp+C08h] [rbp-4E0h]
  __int64 *v291; // [rsp+C10h] [rbp-4D8h]
  __int64 v292; // [rsp+C18h] [rbp-4D0h]
  __int64 *v293; // [rsp+C20h] [rbp-4C8h]
  __int64 v294; // [rsp+C28h] [rbp-4C0h]
  _QWORD *v295; // [rsp+C30h] [rbp-4B8h]
  __int64 v296; // [rsp+C38h] [rbp-4B0h]
  int *v297; // [rsp+C40h] [rbp-4A8h]
  __int64 v298; // [rsp+C48h] [rbp-4A0h]
  __int16 *v299; // [rsp+C50h] [rbp-498h]
  __int64 v300; // [rsp+C58h] [rbp-490h]
  __int64 *v301; // [rsp+C60h] [rbp-488h]
  __int64 v302; // [rsp+C68h] [rbp-480h]
  int *v303; // [rsp+C70h] [rbp-478h]
  __int64 v304; // [rsp+C78h] [rbp-470h]
  int *v305; // [rsp+C80h] [rbp-468h]
  __int64 v306; // [rsp+C88h] [rbp-460h]
  int *v307; // [rsp+C90h] [rbp-458h]
  __int64 v308; // [rsp+C98h] [rbp-450h]
  int *v309; // [rsp+CA0h] [rbp-448h]
  __int64 v310; // [rsp+CA8h] [rbp-440h]
  __int16 *v311; // [rsp+CB0h] [rbp-438h]
  __int64 v312; // [rsp+CB8h] [rbp-430h]
  _DWORD *v313; // [rsp+CC0h] [rbp-428h]
  int v314; // [rsp+CC8h] [rbp-420h]
  int v315; // [rsp+CCCh] [rbp-41Ch]
  __int16 *v316; // [rsp+CD0h] [rbp-418h]
  __int64 v317; // [rsp+CD8h] [rbp-410h]
  _DWORD *v318; // [rsp+CE0h] [rbp-408h]
  int v319; // [rsp+CE8h] [rbp-400h]
  int v320; // [rsp+CECh] [rbp-3FCh]
  __int16 *v321; // [rsp+CF0h] [rbp-3F8h]
  __int64 v322; // [rsp+CF8h] [rbp-3F0h]
  _DWORD *v323; // [rsp+D00h] [rbp-3E8h]
  int v324; // [rsp+D08h] [rbp-3E0h]
  int v325; // [rsp+D0Ch] [rbp-3DCh]
  __int16 *v326; // [rsp+D10h] [rbp-3D8h]
  __int64 v327; // [rsp+D18h] [rbp-3D0h]
  _DWORD *v328; // [rsp+D20h] [rbp-3C8h]
  int v329; // [rsp+D28h] [rbp-3C0h]
  int v330; // [rsp+D2Ch] [rbp-3BCh]
  __int16 *v331; // [rsp+D30h] [rbp-3B8h]
  __int64 v332; // [rsp+D38h] [rbp-3B0h]
  _DWORD *v333; // [rsp+D40h] [rbp-3A8h]
  int v334; // [rsp+D48h] [rbp-3A0h]
  int v335; // [rsp+D4Ch] [rbp-39Ch]
  __int16 *v336; // [rsp+D50h] [rbp-398h]
  __int64 v337; // [rsp+D58h] [rbp-390h]
  _DWORD *v338; // [rsp+D60h] [rbp-388h]
  int v339; // [rsp+D68h] [rbp-380h]
  int v340; // [rsp+D6Ch] [rbp-37Ch]
  __int16 *v341; // [rsp+D70h] [rbp-378h]
  __int64 v342; // [rsp+D78h] [rbp-370h]
  _DWORD *v343; // [rsp+D80h] [rbp-368h]
  int v344; // [rsp+D88h] [rbp-360h]
  int v345; // [rsp+D8Ch] [rbp-35Ch]
  char v346[32]; // [rsp+D90h] [rbp-358h] BYREF
  __int64 *v347; // [rsp+DB0h] [rbp-338h]
  __int64 v348; // [rsp+DB8h] [rbp-330h]
  __int64 v349; // [rsp+DC0h] [rbp-328h]
  __int64 v350; // [rsp+DC8h] [rbp-320h]
  int *v351; // [rsp+DD0h] [rbp-318h]
  __int64 v352; // [rsp+DD8h] [rbp-310h]
  __int64 v353; // [rsp+DE0h] [rbp-308h]
  __int64 v354; // [rsp+DE8h] [rbp-300h]
  __int64 v355; // [rsp+DF0h] [rbp-2F8h]
  __int64 v356; // [rsp+DF8h] [rbp-2F0h]
  signed __int64 *v357; // [rsp+E00h] [rbp-2E8h]
  __int64 v358; // [rsp+E08h] [rbp-2E0h]
  int *v359; // [rsp+E10h] [rbp-2D8h]
  __int64 v360; // [rsp+E18h] [rbp-2D0h]
  int *v361; // [rsp+E20h] [rbp-2C8h]
  __int64 v362; // [rsp+E28h] [rbp-2C0h]
  __int32 *v363; // [rsp+E30h] [rbp-2B8h]
  __int64 v364; // [rsp+E38h] [rbp-2B0h]
  __int32 *v365; // [rsp+E40h] [rbp-2A8h]
  __int64 v366; // [rsp+E48h] [rbp-2A0h]
  __int32 *v367; // [rsp+E50h] [rbp-298h]
  __int64 v368; // [rsp+E58h] [rbp-290h]
  __int32 *v369; // [rsp+E60h] [rbp-288h]
  __int64 v370; // [rsp+E68h] [rbp-280h]
  __int32 *v371; // [rsp+E70h] [rbp-278h]
  __int64 v372; // [rsp+E78h] [rbp-270h]
  __int64 *v373; // [rsp+E80h] [rbp-268h]
  __int64 v374; // [rsp+E88h] [rbp-260h]
  __int64 *v375; // [rsp+E90h] [rbp-258h]
  __int64 v376; // [rsp+E98h] [rbp-250h]
  __int64 *v377; // [rsp+EA0h] [rbp-248h]
  __int64 v378; // [rsp+EA8h] [rbp-240h]
  __int64 *v379; // [rsp+EB0h] [rbp-238h]
  __int64 v380; // [rsp+EB8h] [rbp-230h]
  __int64 *v381; // [rsp+EC0h] [rbp-228h]
  __int64 v382; // [rsp+EC8h] [rbp-220h]
  __int64 *v383; // [rsp+ED0h] [rbp-218h]
  __int64 v384; // [rsp+ED8h] [rbp-210h]
  __int64 *v385; // [rsp+EE0h] [rbp-208h]
  __int64 v386; // [rsp+EE8h] [rbp-200h]
  __int64 *v387; // [rsp+EF0h] [rbp-1F8h]
  __int64 v388; // [rsp+EF8h] [rbp-1F0h]
  __int64 *v389; // [rsp+F00h] [rbp-1E8h]
  __int64 v390; // [rsp+F08h] [rbp-1E0h]
  __int64 *v391; // [rsp+F10h] [rbp-1D8h]
  __int64 v392; // [rsp+F18h] [rbp-1D0h]
  __int64 *v393; // [rsp+F20h] [rbp-1C8h]
  __int64 v394; // [rsp+F28h] [rbp-1C0h]
  __int64 *v395; // [rsp+F30h] [rbp-1B8h]
  __int64 v396; // [rsp+F38h] [rbp-1B0h]
  __int64 *v397; // [rsp+F40h] [rbp-1A8h]
  __int64 v398; // [rsp+F48h] [rbp-1A0h]
  __int64 *v399; // [rsp+F50h] [rbp-198h]
  __int64 v400; // [rsp+F58h] [rbp-190h]
  __int64 *v401; // [rsp+F60h] [rbp-188h]
  __int64 v402; // [rsp+F68h] [rbp-180h]
  __int64 *v403; // [rsp+F70h] [rbp-178h]
  __int64 v404; // [rsp+F78h] [rbp-170h]
  __int64 *v405; // [rsp+F80h] [rbp-168h]
  __int64 v406; // [rsp+F88h] [rbp-160h]
  __int64 *v407; // [rsp+F90h] [rbp-158h]
  __int64 v408; // [rsp+F98h] [rbp-150h]
  __int64 *v409; // [rsp+FA0h] [rbp-148h]
  __int64 v410; // [rsp+FA8h] [rbp-140h]
  __int64 *v411; // [rsp+FB0h] [rbp-138h]
  __int64 v412; // [rsp+FB8h] [rbp-130h]
  __int64 *v413; // [rsp+FC0h] [rbp-128h]
  __int64 v414; // [rsp+FC8h] [rbp-120h]
  __int64 *v415; // [rsp+FD0h] [rbp-118h]
  __int64 v416; // [rsp+FD8h] [rbp-110h]
  __int64 *v417; // [rsp+FE0h] [rbp-108h]
  __int64 v418; // [rsp+FE8h] [rbp-100h]
  __int64 *v419; // [rsp+FF0h] [rbp-F8h]
  __int64 v420; // [rsp+FF8h] [rbp-F0h]
  __int64 *v421; // [rsp+1000h] [rbp-E8h]
  __int64 v422; // [rsp+1008h] [rbp-E0h]
  __int64 *v423; // [rsp+1010h] [rbp-D8h]
  __int64 v424; // [rsp+1018h] [rbp-D0h]
  int *v425; // [rsp+1020h] [rbp-C8h]
  __int64 v426; // [rsp+1028h] [rbp-C0h]
  __int64 *v427; // [rsp+1030h] [rbp-B8h]
  __int64 v428; // [rsp+1038h] [rbp-B0h]
  __int64 *v429; // [rsp+1040h] [rbp-A8h]
  __int64 v430; // [rsp+1048h] [rbp-A0h]
  __int64 *v431; // [rsp+1050h] [rbp-98h]
  __int64 v432; // [rsp+1058h] [rbp-90h]
  __int64 *v433; // [rsp+1060h] [rbp-88h]
  __int64 v434; // [rsp+1068h] [rbp-80h]
  __int64 *v435; // [rsp+1070h] [rbp-78h]
  __int64 v436; // [rsp+1078h] [rbp-70h]
  __int64 *v437; // [rsp+1080h] [rbp-68h]
  __int64 v438; // [rsp+1088h] [rbp-60h]
  __int64 *v439; // [rsp+1090h] [rbp-58h]
  __int64 v440; // [rsp+1098h] [rbp-50h]
  __int64 *v441; // [rsp+10A0h] [rbp-48h]
  __int64 v442; // [rsp+10A8h] [rbp-40h]

  v2 = a2;
  v68 = a2;
  v66 = a1;
  *(_OWORD *)P = 0LL;
  v47[0] = 0;
  v88 = 0LL;
  v3 = MEMORY[0xFFFFF78000000320];
  v65 = MEMORY[0xFFFFF78000000320];
  memset(v98, 0, 0x68uLL);
  memset(v131, 0, sizeof(v131));
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v4 = *(_QWORD **)(v2 + 9720);
  v67 = (__int64)v4;
  v5 = *(_QWORD *)(v2 + 9728);
  v69 = v5;
  v6 = *(_QWORD *)(v2 + 9736);
  v64 = v6;
  if ( NtfsNumberProcessors )
  {
    v7 = *(_QWORD *)(v2 + 808) + 120LL;
    v61 = (unsigned int)NtfsNumberProcessors;
    v8 = *(_QWORD *)&v98[6];
    v9 = *((_QWORD *)&v98[5] + 1);
    v10 = *(_QWORD *)&v98[5];
    v11 = *((_QWORD *)&v98[4] + 1);
    v12 = *(_QWORD *)&v98[4];
    v13 = *((_QWORD *)&v98[3] + 1);
    v14 = *(_QWORD *)&v98[3];
    v15 = *((_QWORD *)&v98[2] + 1);
    v16 = *(_QWORD *)&v98[2];
    v17 = *((_QWORD *)&v98[1] + 1);
    v18 = *(_QWORD *)&v98[1];
    v19 = *((_QWORD *)&v98[0] + 1);
    do
    {
      v19 += *(_QWORD *)(v7 - 112);
      v18 += *(_QWORD *)(v7 - 104);
      v17 += *(_QWORD *)(v7 - 96);
      v16 += *(_QWORD *)(v7 - 88);
      v15 += *(_QWORD *)(v7 - 80);
      v14 += *(_QWORD *)(v7 - 72);
      v13 += *(_QWORD *)(v7 - 64);
      v12 += *(_QWORD *)(v7 - 56);
      v11 += *(_QWORD *)(v7 - 48);
      v10 += *(_QWORD *)(v7 - 40);
      v9 += *(_QWORD *)(v7 - 32);
      v8 += *(_QWORD *)(v7 - 24);
      LODWORD(v131[0]) += *(_DWORD *)(v7 - 16);
      v131[1] += *(_QWORD *)(v7 - 8);
      v131[2] += *(_QWORD *)v7;
      v131[3] += *(_QWORD *)(v7 + 8);
      v131[4] += *(_QWORD *)(v7 + 16);
      v131[9] += *(_QWORD *)(v7 + 56);
      v131[10] += *(_QWORD *)(v7 + 64);
      v131[15] += *(_QWORD *)(v7 + 104);
      v131[16] += *(_QWORD *)(v7 + 112);
      v131[17] += *(_QWORD *)(v7 + 120);
      v131[18] += *(_QWORD *)(v7 + 128);
      v131[19] += *(_QWORD *)(v7 + 136);
      v131[20] += *(_QWORD *)(v7 + 144);
      v131[21] += *(_QWORD *)(v7 + 152);
      v131[22] += *(_QWORD *)(v7 + 160);
      v131[27] += *(_QWORD *)(v7 + 200);
      v131[28] += *(_QWORD *)(v7 + 208);
      v131[29] += *(_QWORD *)(v7 + 216);
      v131[30] += *(_QWORD *)(v7 + 224);
      v131[35] += *(_QWORD *)(v7 + 264);
      v131[36] += *(_QWORD *)(v7 + 272);
      v131[37] += *(_QWORD *)(v7 + 280);
      v131[38] += *(_QWORD *)(v7 + 288);
      v131[39] += *(_QWORD *)(v7 + 296);
      v131[40] += *(_QWORD *)(v7 + 304);
      v131[41] += *(_QWORD *)(v7 + 312);
      v131[42] += *(_QWORD *)(v7 + 320);
      LODWORD(v131[43]) += *(_DWORD *)(v7 + 328);
      v131[46] += *(_QWORD *)(v7 + 352);
      LODWORD(v131[44]) += *(_DWORD *)(v7 + 336);
      HIDWORD(v131[44]) += *(_DWORD *)(v7 + 340);
      LODWORD(v131[45]) += *(_DWORD *)(v7 + 344);
      LODWORD(v131[50]) += *(_DWORD *)(v7 + 384);
      v131[51] += *(_QWORD *)(v7 + 392);
      v131[52] += *(_QWORD *)(v7 + 400);
      v131[53] += *(_QWORD *)(v7 + 408);
      v131[54] += *(_QWORD *)(v7 + 416);
      v131[55] += *(_QWORD *)(v7 + 424);
      v131[56] += *(_QWORD *)(v7 + 432);
      v131[57] += *(_QWORD *)(v7 + 440);
      v131[58] += *(_QWORD *)(v7 + 448);
      v131[59] += *(_QWORD *)(v7 + 456);
      v131[60] += *(_QWORD *)(v7 + 464);
      v131[61] += *(_QWORD *)(v7 + 472);
      *(_QWORD *)&v95 = *(_QWORD *)(v7 + 480) + v95;
      DWORD2(v95) += *(_DWORD *)(v7 + 488);
      HIDWORD(v95) += *(_DWORD *)(v7 + 492);
      *(_QWORD *)&v96 = *(_QWORD *)(v7 + 496) + v96;
      *((_QWORD *)&v96 + 1) += *(_QWORD *)(v7 + 504);
      *(_QWORD *)&v97 = *(_QWORD *)(v7 + 512) + v97;
      *((_QWORD *)&v97 + 1) += *(_QWORD *)(v7 + 520);
      v7 += 704LL;
      --v61;
    }
    while ( v61 );
    *(_QWORD *)&v98[6] = v8;
    *((_QWORD *)&v98[5] + 1) = v9;
    *(_QWORD *)&v98[5] = v10;
    *((_QWORD *)&v98[4] + 1) = v11;
    *(_QWORD *)&v98[4] = v12;
    *((_QWORD *)&v98[3] + 1) = v13;
    *(_QWORD *)&v98[3] = v14;
    *((_QWORD *)&v98[2] + 1) = v15;
    *(_QWORD *)&v98[2] = v16;
    *((_QWORD *)&v98[1] + 1) = v17;
    *(_QWORD *)&v98[1] = v18;
    *((_QWORD *)&v98[0] + 1) = v19;
    v5 = v69;
    v2 = v68;
    v4 = (_QWORD *)v67;
    v6 = v64;
    v3 = v65;
  }
  v20 = &v197;
  v21 = 0LL;
  v22 = 15LL;
  do
  {
    *v20 = _InterlockedExchange64((volatile __int64 *)(v21 + v2 + 9400), 0LL);
    v21 += 8LL;
    ++v20;
    --v22;
  }
  while ( v22 );
  v23 = (unsigned int)dword_1C00A3ED0 * (v3 - qword_1C00A3D40);
  v4[1] = *((_QWORD *)&v98[0] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 8LL);
  v4[2] = *(_QWORD *)&v98[1] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 16LL);
  v4[3] = *((_QWORD *)&v98[1] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 24LL);
  v4[4] = *(_QWORD *)&v98[2] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 32LL);
  v4[5] = *((_QWORD *)&v98[2] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 40LL);
  v4[6] = *(_QWORD *)&v98[3] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 48LL);
  v4[7] = *((_QWORD *)&v98[3] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 56LL);
  v4[8] = *(_QWORD *)&v98[4] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 64LL);
  v4[9] = *((_QWORD *)&v98[4] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 72LL);
  v4[10] = *(_QWORD *)&v98[5] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 80LL);
  v4[11] = *((_QWORD *)&v98[5] + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 88LL);
  v4[12] = *(_QWORD *)&v98[6] - *(_QWORD *)(*(_QWORD *)(v2 + 9720) + 96LL);
  *(_DWORD *)v5 = LODWORD(v131[0]) - **(_DWORD **)(v2 + 9728);
  *(_QWORD *)(v5 + 8) = v131[1] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 8LL);
  *(_QWORD *)(v5 + 16) = v131[2] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 16LL);
  *(_QWORD *)(v5 + 24) = v131[3] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 24LL);
  *(_QWORD *)(v5 + 32) = v131[4] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 32LL);
  *(_QWORD *)(v5 + 72) = v131[9] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 72LL);
  *(_QWORD *)(v5 + 80) = v131[10] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 80LL);
  *(_QWORD *)(v5 + 120) = v131[15] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 120LL);
  *(_QWORD *)(v5 + 128) = v131[16] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 128LL);
  *(_QWORD *)(v5 + 136) = v131[17] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 136LL);
  *(_QWORD *)(v5 + 144) = v131[18] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 144LL);
  *(_QWORD *)(v5 + 152) = v131[19] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 152LL);
  *(_QWORD *)(v5 + 160) = v131[20] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 160LL);
  *(_QWORD *)(v5 + 168) = v131[21] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 168LL);
  *(_QWORD *)(v5 + 176) = v131[22] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 176LL);
  *(_QWORD *)(v5 + 216) = v131[27] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 216LL);
  *(_QWORD *)(v5 + 224) = v131[28] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 224LL);
  *(_QWORD *)(v5 + 232) = v131[29] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 232LL);
  *(_QWORD *)(v5 + 240) = v131[30] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 240LL);
  *(_QWORD *)(v5 + 280) = v131[35] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 280LL);
  *(_QWORD *)(v5 + 288) = v131[36] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 288LL);
  *(_QWORD *)(v5 + 296) = v131[37] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 296LL);
  *(_QWORD *)(v5 + 304) = v131[38] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 304LL);
  *(_QWORD *)(v5 + 312) = v131[39] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 312LL);
  *(_QWORD *)(v5 + 320) = v131[40] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 320LL);
  *(_QWORD *)(v5 + 328) = v131[41] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 328LL);
  *(_QWORD *)(v5 + 336) = v131[42] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 336LL);
  *(_DWORD *)(v5 + 344) = LODWORD(v131[43]) - *(_DWORD *)(*(_QWORD *)(v2 + 9728) + 344LL);
  *(_QWORD *)(v5 + 368) = v131[46] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 368LL);
  *(_DWORD *)(v5 + 352) = LODWORD(v131[44]) - *(_DWORD *)(*(_QWORD *)(v2 + 9728) + 352LL);
  *(_DWORD *)(v5 + 356) = HIDWORD(v131[44]) - *(_DWORD *)(*(_QWORD *)(v2 + 9728) + 356LL);
  *(_DWORD *)(v5 + 360) = LODWORD(v131[45]) - *(_DWORD *)(*(_QWORD *)(v2 + 9728) + 360LL);
  *(_DWORD *)(v5 + 400) = LODWORD(v131[50]) - *(_DWORD *)(*(_QWORD *)(v2 + 9728) + 400LL);
  *(_QWORD *)(v5 + 408) = v131[51] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 408LL);
  *(_QWORD *)(v5 + 416) = v131[52] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 416LL);
  *(_QWORD *)(v5 + 424) = v131[53] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 424LL);
  *(_QWORD *)(v5 + 432) = v131[54] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 432LL);
  *(_QWORD *)(v5 + 440) = v131[55] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 440LL);
  *(_QWORD *)(v5 + 448) = v131[56] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 448LL);
  *(_QWORD *)(v5 + 456) = v131[57] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 456LL);
  *(_QWORD *)(v5 + 464) = v131[58] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 464LL);
  *(_QWORD *)(v5 + 472) = v131[59] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 472LL);
  *(_QWORD *)(v5 + 480) = v131[60] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 480LL);
  *(_QWORD *)(v5 + 488) = v131[61] - *(_QWORD *)(*(_QWORD *)(v2 + 9728) + 488LL);
  *(_QWORD *)v6 = v95 - **(_QWORD **)(v2 + 9736);
  *(_DWORD *)(v6 + 8) = DWORD2(v95) - *(_DWORD *)(*(_QWORD *)(v2 + 9736) + 8LL);
  *(_DWORD *)(v6 + 12) = HIDWORD(v95) - *(_DWORD *)(*(_QWORD *)(v2 + 9736) + 12LL);
  *(_QWORD *)(v6 + 16) = v96 - *(_QWORD *)(*(_QWORD *)(v2 + 9736) + 16LL);
  *(_QWORD *)(v6 + 24) = *((_QWORD *)&v96 + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9736) + 24LL);
  *(_QWORD *)(v6 + 32) = v97 - *(_QWORD *)(*(_QWORD *)(v2 + 9736) + 32LL);
  *(_QWORD *)(v6 + 40) = *((_QWORD *)&v97 + 1) - *(_QWORD *)(*(_QWORD *)(v2 + 9736) + 40LL);
  v46 = _InterlockedExchange(&dword_1C00A3D4C, 0);
  v24 = _InterlockedExchange64((volatile __int64 *)(v2 + 8632), 0LL);
  v156 = v24;
  v62 = _InterlockedExchange((volatile __int32 *)(v2 + 8604), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(v2 + 8608), 0);
  v51 = _InterlockedExchange((volatile __int32 *)(v2 + 8612), 0);
  v50 = _InterlockedExchange((volatile __int32 *)(v2 + 8616), 0);
  v49 = _InterlockedExchange((volatile __int32 *)(v2 + 8620), 0);
  v48 = _InterlockedExchange((volatile __int32 *)(v2 + 8624), 0);
  v63 = _InterlockedExchange((volatile __int32 *)(v2 + 8628), 0);
  v129 = _InterlockedExchange64((volatile __int64 *)(v2 + 8648), 0LL);
  v130 = _InterlockedExchange64((volatile __int64 *)(v2 + 8656), 0LL);
  v99 = _InterlockedExchange64((volatile __int64 *)(v2 + 8664), 0LL);
  v100 = _InterlockedExchange64((volatile __int64 *)(v2 + 8672), 0LL);
  v101 = _InterlockedExchange64((volatile __int64 *)(v2 + 8680), 0LL);
  v102 = _InterlockedExchange64((volatile __int64 *)(v2 + 8688), 0LL);
  v103 = _InterlockedExchange64((volatile __int64 *)(v2 + 8696), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v2 + 8704), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v2 + 8712), 0LL);
  v106 = _InterlockedExchange64((volatile __int64 *)(v2 + 8720), 0LL);
  v107 = _InterlockedExchange64((volatile __int64 *)(v2 + 8728), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v2 + 8736), 0LL);
  v125 = _InterlockedExchange64((volatile __int64 *)(v2 + 8744), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v2 + 8752), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v2 + 8760), 0LL);
  v111 = _InterlockedExchange64((volatile __int64 *)(v2 + 8768), 0LL);
  v112 = _InterlockedExchange64((volatile __int64 *)(v2 + 8776), 0LL);
  v113 = _InterlockedExchange64((volatile __int64 *)(v2 + 8784), 0LL);
  v114 = _InterlockedExchange64((volatile __int64 *)(v2 + 8792), 0LL);
  v115 = _InterlockedExchange64((volatile __int64 *)(v2 + 8800), 0LL);
  v116 = _InterlockedExchange64((volatile __int64 *)(v2 + 8808), 0LL);
  v117 = _InterlockedExchange64((volatile __int64 *)(v2 + 8816), 0LL);
  v118 = _InterlockedExchange64((volatile __int64 *)(v2 + 8824), 0LL);
  v119 = _InterlockedExchange64((volatile __int64 *)(v2 + 8832), 0LL);
  v120 = _InterlockedExchange64((volatile __int64 *)(v2 + 8840), 0LL);
  v121 = _InterlockedExchange64((volatile __int64 *)(v2 + 8848), 0LL);
  v122 = _InterlockedExchange64((volatile __int64 *)(v2 + 8856), 0LL);
  v123 = _InterlockedExchange64((volatile __int64 *)(v2 + 8864), 0LL);
  v124 = _InterlockedExchange64((volatile __int64 *)(v2 + 8872), 0LL);
  v65 = _InterlockedExchange64((volatile __int64 *)(v2 + 8880), 0LL);
  v64 = _InterlockedExchange64((volatile __int64 *)(v2 + 8888), 0LL);
  v67 = _InterlockedExchange64((volatile __int64 *)(v2 + 8896), 0LL);
  v68 = _InterlockedExchange64((volatile __int64 *)(v2 + 8992), 0LL);
  v69 = _InterlockedExchange64((volatile __int64 *)(v2 + 9000), 0LL);
  LODWORD(v61) = _InterlockedExchange((volatile __int32 *)(v2 + 10464), 0);
  result = (_OWORD *)FsLibIoFailureSummarizeTable(v2 + 9520, &v88, (unsigned int)PoolType);
  if ( v88 )
  {
    if ( (unsigned int)dword_1C00A30C8 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v193 = 0x1000000LL;
      v213 = &v193;
      v214 = 8;
      v215 = 0;
      v216 = v2 + 7888;
      v217 = 16;
      v218 = 0;
      v73 = *(_DWORD *)(v2 + 8600);
      v219 = &v73;
      v220 = 4LL;
      v221 = v2 + 8576;
      v222 = 16LL;
      v223 = v2 + 8592;
      v224 = 8LL;
      v225 = v2 + 7904;
      v226 = 16LL;
      v84 = dword_1C00A3D24;
      v227 = &v84;
      v228 = 4LL;
      v89 = TelemetryGlobalData;
      v229 = &v89;
      v230 = 4LL;
      v194 = v23;
      v231 = &v194;
      v232 = 8LL;
      v91 = *(_DWORD *)(v2 + 9012);
      v233 = &v91;
      v234 = 4LL;
      v195 = v4[1];
      v235 = &v195;
      v236 = 8LL;
      v196 = v4[3];
      v237 = &v196;
      v238 = 8LL;
      v132 = v4[4];
      v239 = &v132;
      v240 = 8LL;
      v133 = v4[5];
      v241 = &v133;
      v242 = 8LL;
      v134 = v4[6];
      v243 = &v134;
      v244 = 8LL;
      v135 = v4[7];
      v245 = &v135;
      v246 = 8LL;
      v136 = v4[8];
      v247 = &v136;
      v248 = 8LL;
      v137 = v4[9];
      v249 = &v137;
      v250 = 8LL;
      v138 = v4[10];
      v251 = &v138;
      v252 = 8LL;
      v139 = v4[11];
      v253 = &v139;
      v254 = 8LL;
      v140 = v4[12];
      v255 = &v140;
      v256 = 8LL;
      v92 = *(_DWORD *)v5;
      v257 = &v92;
      v258 = 4LL;
      v93 = *(_DWORD *)(v5 + 344);
      v259 = &v93;
      v260 = 4LL;
      v141 = *(_QWORD *)(v5 + 368);
      v261 = &v141;
      v262 = 8LL;
      v94 = *(_DWORD *)(v5 + 352);
      v263 = &v94;
      v264 = 4LL;
      v70 = *(_DWORD *)(v5 + 356);
      v265 = &v70;
      v266 = 4LL;
      v71 = *(_DWORD *)(v5 + 360);
      v267 = &v71;
      v268 = 4LL;
      v72 = *(_DWORD *)(v5 + 400);
      v269 = &v72;
      v270 = 4LL;
      v142 = *(_QWORD *)(v5 + 408);
      v271 = &v142;
      v272 = 8LL;
      v143 = *(_QWORD *)(v5 + 416);
      v273 = &v143;
      v274 = 8LL;
      v144 = *(_QWORD *)(v5 + 424);
      v275 = &v144;
      v276 = 8LL;
      v145 = *(_QWORD *)(v5 + 432);
      v277 = &v145;
      v278 = 8LL;
      v146 = *(_QWORD *)(v5 + 440);
      v279 = &v146;
      v280 = 8LL;
      v147 = *(_QWORD *)(v5 + 448);
      v281 = &v147;
      v282 = 8LL;
      v148 = *(_QWORD *)v6;
      v283 = &v148;
      v284 = 8LL;
      v149 = *(unsigned int *)(v6 + 8);
      v285 = &v149;
      v286 = 8LL;
      v150 = *(unsigned int *)(v6 + 12);
      v287 = &v150;
      v288 = 8LL;
      v151 = *(_QWORD *)(v6 + 16);
      v289 = &v151;
      v290 = 8LL;
      v152 = *(_QWORD *)(v6 + 24);
      v291 = &v152;
      v292 = 8LL;
      v153 = *(_QWORD *)(v6 + 32);
      v293 = &v153;
      v294 = 8LL;
      v154[0] = *(_QWORD *)(v6 + 40);
      v295 = v154;
      v296 = 8LL;
      v74 = v61;
      v297 = &v74;
      v298 = 4LL;
      v52 = 15;
      v299 = &v52;
      v300 = 2LL;
      v301 = &v197;
      v302 = 120LL;
      v75 = v27[642];
      v303 = &v75;
      v304 = 4LL;
      v76 = v27[644];
      v305 = &v76;
      v306 = 4LL;
      v77 = v27[643];
      v307 = &v77;
      v308 = 4LL;
      v78 = v27[645];
      v309 = &v78;
      v310 = 4LL;
      v53 = v28;
      v311 = (__int16 *)&v53;
      v312 = 2LL;
      v313 = v27;
      v314 = 8 * v28;
      v315 = 0;
      v54 = v28;
      v316 = (__int16 *)&v54;
      v317 = 2LL;
      v318 = v27 + 128;
      v319 = v314;
      v320 = 0;
      v55 = v28;
      v321 = (__int16 *)&v55;
      v322 = 2LL;
      v323 = v27 + 256;
      v324 = 4 * v28;
      v325 = 0;
      v56 = v28;
      v326 = (__int16 *)&v56;
      v327 = 2LL;
      v328 = v27 + 384;
      v329 = v324;
      v330 = 0;
      v59 = v28;
      v331 = (__int16 *)&v59;
      v332 = 2LL;
      v333 = v27 + 448;
      v334 = v324;
      v335 = 0;
      v57 = v28;
      v336 = (__int16 *)&v57;
      v337 = 2LL;
      v338 = v27 + 512;
      v339 = v324;
      v340 = 0;
      v58 = v28;
      v341 = (__int16 *)&v58;
      v342 = 2LL;
      v343 = v27 + 576;
      v344 = v324;
      v345 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007B8DB,
        0LL,
        0LL,
        0x40u,
        (PEVENT_DATA_DESCRIPTOR)v212);
    }
    if ( v4[1]
      || v4[2]
      || v4[3]
      || v4[4]
      || v4[5]
      || v4[6]
      || v4[7]
      || v4[8]
      || v4[9]
      || v4[10]
      || v4[11]
      || v4[12]
      || *(_QWORD *)(v5 + 8)
      || *(_QWORD *)(v5 + 16)
      || *(_QWORD *)(v5 + 24)
      || *(_QWORD *)(v5 + 32)
      || *(_QWORD *)(v5 + 72)
      || *(_QWORD *)(v5 + 80)
      || *(_QWORD *)(v5 + 120)
      || *(_QWORD *)(v5 + 128)
      || *(_QWORD *)(v5 + 136)
      || *(_QWORD *)(v5 + 144)
      || *(_QWORD *)(v5 + 152)
      || *(_QWORD *)(v5 + 160)
      || *(_QWORD *)(v5 + 168)
      || *(_QWORD *)(v5 + 176)
      || *(_QWORD *)(v5 + 216)
      || *(_QWORD *)(v5 + 224)
      || *(_QWORD *)(v5 + 232)
      || *(_QWORD *)(v5 + 240)
      || *(_QWORD *)(v5 + 280)
      || *(_QWORD *)(v5 + 288)
      || *(_QWORD *)(v5 + 296)
      || *(_QWORD *)(v5 + 304)
      || *(_QWORD *)(v5 + 312)
      || *(_QWORD *)(v5 + 320)
      || *(_QWORD *)(v5 + 328)
      || *(_QWORD *)(v5 + 336)
      || *(_DWORD *)v5
      || v197
      || v198
      || v199
      || v200
      || v201
      || v202
      || v203
      || v204
      || v205
      || v206
      || v207
      || v208
      || v209
      || v210
      || v211
      || *(_DWORD *)(v5 + 400)
      || *(_QWORD *)(v5 + 408)
      || *(_QWORD *)(v5 + 416)
      || *(_QWORD *)(v5 + 424)
      || *(_QWORD *)(v5 + 456)
      || *(_QWORD *)(v5 + 464)
      || *(_QWORD *)(v5 + 432)
      || *(_QWORD *)(v5 + 440)
      || *(_QWORD *)(v5 + 448)
      || *(_QWORD *)(v5 + 472)
      || *(_QWORD *)(v5 + 480)
      || *(_QWORD *)(v5 + 488) )
    {
      LOBYTE(v26) = 1;
      NtfsRepairGetVolumeId(v66, v2, v26, (unsigned int)P, (__int64)v47);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v29 = *(_QWORD *)(v5 + 432);
        v154[2] = v29;
        v30 = *(_QWORD *)(v5 + 448);
        if ( v29 )
          v61 = (v30 / v29) >> 10;
        else
          v61 = 0LL;
        v31 = *(_QWORD *)(v5 + 440);
        if ( v29 )
          v126 = 1000 * (v31 / v29) / NtfsPerformanceFrequency.QuadPart;
        else
          v126 = 0LL;
        v32 = *(_QWORD *)(v5 + 408);
        v155 = v32;
        if ( v32 )
          v127 = (*(_QWORD *)(v5 + 424) / v32) >> 10;
        else
          v127 = 0LL;
        v33 = *(_QWORD *)(v5 + 416);
        if ( v32 )
          v66 = 1000 * (v33 / v32) / NtfsPerformanceFrequency.QuadPart;
        else
          v66 = 0LL;
        v154[1] = v30 >> 10;
        v34 = 1000 * v31 / NtfsPerformanceFrequency.QuadPart;
        v35 = 1000 * v33 / NtfsPerformanceFrequency.QuadPart;
        McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          *(_QWORD *)(v5 + 472),
          *(unsigned int *)(v5 + 400),
          v34,
          v2 + 7888,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v4[1],
          v4[2],
          v4[3],
          v4[4],
          v4[5],
          v4[6],
          v4[7],
          v4[8],
          v4[9],
          v4[10],
          v4[11],
          v4[12],
          *(_QWORD *)(v5 + 8),
          *(_QWORD *)(v5 + 16),
          *(_QWORD *)(v5 + 24),
          *(_QWORD *)(v5 + 32),
          *(_QWORD *)(v5 + 72),
          *(_QWORD *)(v5 + 80),
          *(_QWORD *)(v5 + 120),
          *(_QWORD *)(v5 + 128),
          *(_QWORD *)(v5 + 136),
          *(_QWORD *)(v5 + 144),
          *(_QWORD *)(v5 + 152),
          *(_QWORD *)(v5 + 160),
          *(_QWORD *)(v5 + 168),
          *(_QWORD *)(v5 + 176),
          *(_QWORD *)(v5 + 216),
          *(_QWORD *)(v5 + 224),
          *(_QWORD *)(v5 + 232),
          *(_QWORD *)(v5 + 240),
          *(_QWORD *)(v5 + 280),
          *(_QWORD *)(v5 + 288),
          *(_QWORD *)(v5 + 296),
          *(_QWORD *)(v5 + 304),
          *(_QWORD *)(v5 + 312),
          *(_QWORD *)(v5 + 320),
          *(_QWORD *)(v5 + 328),
          *(_QWORD *)(v5 + 336),
          *(_DWORD *)v5,
          v197,
          v198,
          v199,
          v200,
          v201,
          v202,
          v203,
          v204,
          v205,
          v206,
          v207,
          v208,
          v209,
          v210,
          v211,
          *(_DWORD *)(v5 + 400),
          v155,
          v35);
        v24 = v156;
      }
      if ( v47[0] )
        ExFreePoolWithTag(P[1], 0);
    }
    FsLibIoFailureCleanupSummary(&v88);
    v36 = *(_QWORD *)(v2 + 9720);
    *(_OWORD *)v36 = v98[0];
    *(_OWORD *)(v36 + 16) = v98[1];
    *(_OWORD *)(v36 + 32) = v98[2];
    *(_OWORD *)(v36 + 48) = v98[3];
    *(_OWORD *)(v36 + 64) = v98[4];
    *(_OWORD *)(v36 + 80) = v98[5];
    *(_QWORD *)(v36 + 96) = *(_QWORD *)&v98[6];
    result = *(_OWORD **)(v2 + 9728);
    v37 = v131;
    v38 = 3LL;
    do
    {
      *result = *v37;
      result[1] = v37[1];
      result[2] = v37[2];
      result[3] = v37[3];
      result[4] = v37[4];
      result[5] = v37[5];
      result[6] = v37[6];
      result += 8;
      *(result - 1) = v37[7];
      v37 += 8;
      --v38;
    }
    while ( v38 );
    *result = *v37;
    result[1] = v37[1];
    result[2] = v37[2];
    result[3] = v37[3];
    result[4] = v37[4];
    result[5] = v37[5];
    result[6] = v37[6];
    *(_DWORD *)(v2 + 9012) = 0;
    *(_BYTE *)(v2 + 9744) = 0;
    v39 = v51;
    v40 = v50;
    if ( v24 > *(_QWORD *)(v2 + 8640) || v62 || v60 )
    {
      v41 = v49;
      v42 = v48;
    }
    else
    {
      v41 = v49;
      v42 = v48;
      if ( !v51
        && !v50
        && !v49
        && !v48
        && !v63
        && v129 <= 0
        && v130 <= 0
        && v99 <= 0
        && v100 <= 0
        && v101 <= 0
        && v102 <= 0
        && v103 <= 0
        && v104 <= 0
        && v105 <= 0
        && v106 <= 0
        && v107 <= 0
        && v108 <= 0
        && v125 <= 0
        && v109 <= 0
        && v110 <= 0
        && v111 <= 0
        && v112 <= 0
        && v113 <= 0
        && v114 <= 0
        && v115 <= 0
        && v116 <= 0
        && v117 <= 0
        && v118 <= 0
        && v119 <= 0
        && v120 <= 0
        && v121 <= 0
        && v122 <= 0
        && v123 <= 0
        && v124 <= 0
        && v65 <= 0
        && v64 <= 0
        && v67 <= 0
        && !v46
        && v68 <= 0
        && v69 <= 0 )
      {
        return result;
      }
    }
    if ( (unsigned int)dword_1C00A30C8 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v157 = 0x1000000LL;
      v347 = &v157;
      v348 = 8LL;
      v349 = v2 + 7888;
      v350 = 16LL;
      v79 = *(_DWORD *)(v2 + 8600);
      v351 = &v79;
      v352 = 4LL;
      v353 = v2 + 8576;
      v354 = 16LL;
      v355 = v2 + 8592;
      v356 = 8LL;
      v158 = v24;
      v357 = &v158;
      v358 = 8LL;
      v80 = v44;
      v359 = &v80;
      v360 = 4LL;
      v81 = v45;
      v361 = &v81;
      v362 = 4LL;
      v82 = v39;
      v363 = &v82;
      v364 = 4LL;
      v83 = v40;
      v365 = &v83;
      v366 = 4LL;
      v90 = v41;
      v367 = &v90;
      v368 = 4LL;
      v85 = v42;
      v369 = &v85;
      v370 = 4LL;
      v86 = v63;
      v371 = &v86;
      v372 = 4LL;
      v159 = v129;
      v373 = &v159;
      v374 = 8LL;
      v160 = v130;
      v375 = &v160;
      v376 = 8LL;
      v161 = v99;
      v377 = &v161;
      v378 = 8LL;
      v162 = v100;
      v379 = &v162;
      v380 = 8LL;
      v163 = v101;
      v381 = &v163;
      v382 = 8LL;
      v164 = v102;
      v383 = &v164;
      v384 = 8LL;
      v165 = v103;
      v385 = &v165;
      v386 = 8LL;
      v166 = v104;
      v387 = &v166;
      v388 = 8LL;
      v167 = v105;
      v389 = &v167;
      v390 = 8LL;
      v168 = v106;
      v391 = &v168;
      v392 = 8LL;
      v169 = v107;
      v393 = &v169;
      v394 = 8LL;
      v170 = v108;
      v395 = &v170;
      v396 = 8LL;
      v171 = v125;
      v397 = &v171;
      v398 = 8LL;
      v172 = v109;
      v399 = &v172;
      v400 = 8LL;
      v173 = v110;
      v401 = &v173;
      v402 = 8LL;
      v174 = v111;
      v403 = &v174;
      v404 = 8LL;
      v175 = v112;
      v405 = &v175;
      v406 = 8LL;
      v176 = v113;
      v407 = &v176;
      v408 = 8LL;
      v177 = v114;
      v409 = &v177;
      v410 = 8LL;
      v178 = v115;
      v411 = &v178;
      v412 = 8LL;
      v179 = v116;
      v413 = &v179;
      v414 = 8LL;
      v180 = v117;
      v415 = &v180;
      v416 = 8LL;
      v181 = v118;
      v417 = &v181;
      v418 = 8LL;
      v182 = v119;
      v419 = &v182;
      v420 = 8LL;
      v183 = v120;
      v421 = &v183;
      v422 = 8LL;
      v184 = v121;
      v423 = &v184;
      v424 = 8LL;
      v87 = v43;
      v425 = &v87;
      v426 = 4LL;
      v185 = v122;
      v427 = &v185;
      v428 = 8LL;
      v186 = v123;
      v429 = &v186;
      v430 = 8LL;
      v187 = v124;
      v431 = &v187;
      v432 = 8LL;
      v188 = v65;
      v433 = &v188;
      v434 = 8LL;
      v189 = v64;
      v435 = &v189;
      v436 = 8LL;
      v190 = v67;
      v437 = &v190;
      v438 = 8LL;
      v191 = v68;
      v439 = &v191;
      v440 = 8LL;
      v192 = v69;
      v441 = &v192;
      v442 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007B3A0,
        0LL,
        0LL,
        0x32u,
        (PEVENT_DATA_DESCRIPTOR)v346);
    }
    while ( 1 )
    {
      result = *(_OWORD **)(v2 + 8640);
      if ( v24 <= (__int64)result )
        break;
      _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8640), v24, (signed __int64)result);
    }
  }
  return result;
}
